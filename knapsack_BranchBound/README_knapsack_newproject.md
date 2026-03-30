# Новые проекты для рюкзака (ветвет и границ И генетик)

## Я немного видоизменяю старый проект с моего же гита дописывая новые лишь файлы, но на всякий случай продублирую и старые файлы с проекта
Старый проект `Knapsack_task` на моем гите

## Проекты для рюкзака
1. `Knapsack_BranchBound`-метод ветвей и границ
2. `Knapsack_Genetic`-генетический алгоритм

## Собрать

### Branch and Bound
```bash
g++ -std=c++17 -O2 main.cpp ReadData.cpp PrintAnswer.cpp SortItems.cpp Bound.cpp BranchBound.cpp -o knapsack_bb.exe
```

### Genetic
```bash
g++ -std=c++17 -O2 main.cpp ReadData.cpp PrintAnswer.cpp GreedyStart.cpp RandomStart.cpp CheckState.cpp SelectParent.cpp Cross.cpp Mutate.cpp GeneticSolver.cpp -o knapsack_ga.exe
```

## Запуск
```bash
Get-Content .\knapsack\ks_ | .\knapsack_bb.exe
Get-Content .\knapsack\ks_ | .\knapsack_ga.exe
```
Теперь по сути(чего нового):
1)ReadData: Объявление функции ввода (входа); считывание n,maxWeight,массива из предметов.
2)Answer: сохранение ответа, а именно лучшей итоговой ценности и веса + битовая маска
3)PrintAnswer: печать ответа, помимо результатных данных выписывает выбранные предметы и время работы программы
4)SortItems: порядок предметов по стандартной формуле деления ценности на вес, сортировка предметов для алгоритма
5)Node: структура вершины дерева
6)Bound и BranchBound: одни считают upper bound через формулу, а другие применяют основной алгоритм написания этого проекта