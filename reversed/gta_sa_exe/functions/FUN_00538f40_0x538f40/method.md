# Function: `FUN_00538f40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x538f40` |
| **Signature** | `undefined FUN_00538f40(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 93 | **Edges:** 173

```mermaid
flowchart TD
    BB0["Block 0\n0x538f40\n0x538f5c"]
    BB1["Block 1\n0x538f64\n0x538f6c"]
    BB2["Block 2\n0x538f6e\n0x538f70"]
    BB3["Block 3\n0x538f72\n0x538f74"]
    BB4["Block 4\n0x538f76\n0x538f78"]
    BB5["Block 5\n0x538f7a\n0x538f7c"]
    BB6["Block 6\n0x538f7e\n0x538f83"]
    BB7["Block 7\n0x538f85\n0x538f8c"]
    BB8["Block 8\n0x538f8e\n0x538fb2"]
    BB9["Block 9\n0x538fb4\n0x538fb8"]
    BB10["Block 10\n0x538fbc\n0x538fc4"]
    BB11["Block 11\n0x538fc6\n0x538fc8"]
    BB12["Block 12\n0x538fca\n0x538fcc"]
    BB13["Block 13\n0x538fce\n0x538fd0"]
    BB14["Block 14\n0x538fd2\n0x538fd4"]
    BB15["Block 15\n0x538fd6\n0x538fdb"]
    BB16["Block 16\n0x538fdd\n0x538fe4"]
    BB17["Block 17\n0x538fe6\n0x53900a"]
    BB18["Block 18\n0x53900c\n0x539010"]
    BB19["Block 19\n0x539014\n0x53901c"]
    BB20["Block 20\n0x53901e\n0x539020"]
    BB21["Block 21\n0x539022\n0x539024"]
    BB22["Block 22\n0x539026\n0x539028"]
    BB23["Block 23\n0x53902a\n0x53902c"]
    BB24["Block 24\n0x53902e\n0x539033"]
    BB25["Block 25\n0x539035\n0x53903c"]
    BB26["Block 26\n0x53903e\n0x539061"]
    BB27["Block 27\n0x539063\n0x539067"]
    BB28["Block 28\n0x53906b\n0x539073"]
    BB29["Block 29\n0x539075\n0x539077"]
    BB30["Block 30\n0x539079\n0x53907b"]
    BB31["Block 31\n0x53907d\n0x53907f"]
    BB32["Block 32\n0x539081\n0x539083"]
    BB33["Block 33\n0x539085\n0x53908a"]
    BB34["Block 34\n0x53908c\n0x539093"]
    BB35["Block 35\n0x539095\n0x5390b9"]
    BB36["Block 36\n0x5390bb\n0x5390bf"]
    BB37["Block 37\n0x5390c3\n0x5390cb"]
    BB38["Block 38\n0x5390cd\n0x5390cf"]
    BB39["Block 39\n0x5390d1\n0x5390d3"]
    BB40["Block 40\n0x5390d5\n0x5390d7"]
    BB41["Block 41\n0x5390d9\n0x5390db"]
    BB42["Block 42\n0x5390dd\n0x5390e2"]
    BB43["Block 43\n0x5390e4\n0x5390eb"]
    BB44["Block 44\n0x5390ed\n0x539111"]
    BB45["Block 45\n0x539113\n0x539117"]
    BB46["Block 46\n0x53911b\n0x539123"]
    BB47["Block 47\n0x539125\n0x539127"]
    BB48["Block 48\n0x539129\n0x53912b"]
    BB49["Block 49\n0x53912d\n0x53912f"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB10
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB19
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB19
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB19
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB28
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"branch false"| BB28
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"branch false"| BB28
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB37
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB31
    BB30 -->|"branch false"| BB37
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB33
    BB32 -->|"branch false"| BB37
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB35
    BB34 -->|"branch false"| BB37
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB46
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB40
    BB39 -->|"branch false"| BB46
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB42
    BB41 -->|"branch false"| BB46
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB44
    BB43 -->|"branch false"| BB46
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB49
    BB48 -->|"branch true"| BB49
    MORE["... 43 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x538f40 | 0x538f5c | 0 | 1 |
| 1 | 0x538f64 | 0x538f6c | 2 | 2 |
| 2 | 0x538f6e | 0x538f70 | 1 | 2 |
| 3 | 0x538f72 | 0x538f74 | 1 | 2 |
| 4 | 0x538f76 | 0x538f78 | 2 | 2 |
| 5 | 0x538f7a | 0x538f7c | 1 | 2 |
| 6 | 0x538f7e | 0x538f83 | 2 | 2 |
| 7 | 0x538f85 | 0x538f8c | 1 | 2 |
| 8 | 0x538f8e | 0x538fb2 | 2 | 2 |
| 9 | 0x538fb4 | 0x538fb8 | 1 | 1 |
| 10 | 0x538fbc | 0x538fc4 | 6 | 2 |
| 11 | 0x538fc6 | 0x538fc8 | 1 | 2 |
| 12 | 0x538fca | 0x538fcc | 1 | 2 |
| 13 | 0x538fce | 0x538fd0 | 2 | 2 |
| 14 | 0x538fd2 | 0x538fd4 | 1 | 2 |
| 15 | 0x538fd6 | 0x538fdb | 2 | 2 |
| 16 | 0x538fdd | 0x538fe4 | 1 | 2 |
| 17 | 0x538fe6 | 0x53900a | 2 | 2 |
| 18 | 0x53900c | 0x539010 | 1 | 1 |
| 19 | 0x539014 | 0x53901c | 6 | 2 |
| 20 | 0x53901e | 0x539020 | 1 | 2 |
| 21 | 0x539022 | 0x539024 | 1 | 2 |
| 22 | 0x539026 | 0x539028 | 2 | 2 |
| 23 | 0x53902a | 0x53902c | 1 | 2 |
| 24 | 0x53902e | 0x539033 | 2 | 2 |
| 25 | 0x539035 | 0x53903c | 1 | 2 |
| 26 | 0x53903e | 0x539061 | 2 | 2 |
| 27 | 0x539063 | 0x539067 | 1 | 1 |
| 28 | 0x53906b | 0x539073 | 6 | 2 |
| 29 | 0x539075 | 0x539077 | 1 | 2 |
| 30 | 0x539079 | 0x53907b | 1 | 2 |
| 31 | 0x53907d | 0x53907f | 2 | 2 |
| 32 | 0x539081 | 0x539083 | 1 | 2 |
| 33 | 0x539085 | 0x53908a | 2 | 2 |
| 34 | 0x53908c | 0x539093 | 1 | 2 |
| 35 | 0x539095 | 0x5390b9 | 2 | 2 |
| 36 | 0x5390bb | 0x5390bf | 1 | 1 |
| 37 | 0x5390c3 | 0x5390cb | 6 | 2 |
| 38 | 0x5390cd | 0x5390cf | 1 | 2 |
| 39 | 0x5390d1 | 0x5390d3 | 1 | 2 |
| 40 | 0x5390d5 | 0x5390d7 | 2 | 2 |
| 41 | 0x5390d9 | 0x5390db | 1 | 2 |
| 42 | 0x5390dd | 0x5390e2 | 2 | 2 |
| 43 | 0x5390e4 | 0x5390eb | 1 | 2 |
| 44 | 0x5390ed | 0x539111 | 2 | 2 |
| 45 | 0x539113 | 0x539117 | 1 | 1 |
| 46 | 0x53911b | 0x539123 | 6 | 2 |
| 47 | 0x539125 | 0x539127 | 1 | 2 |
| 48 | 0x539129 | 0x53912b | 1 | 2 |
| 49 | 0x53912d | 0x53912f | 2 | 2 |
| 50 | 0x539131 | 0x539133 | 1 | 2 |
| 51 | 0x539135 | 0x53913d | 2 | 2 |
| 52 | 0x53913f | 0x539146 | 1 | 2 |
| 53 | 0x539148 | 0x53916c | 2 | 2 |
| 54 | 0x53916e | 0x539172 | 1 | 1 |
| 55 | 0x539176 | 0x539184 | 6 | 2 |
| 56 | 0x539186 | 0x539188 | 1 | 2 |
| 57 | 0x53918a | 0x53918c | 1 | 2 |
| 58 | 0x53918e | 0x539190 | 2 | 2 |
| 59 | 0x539192 | 0x539194 | 1 | 2 |
| 60 | 0x539196 | 0x53919e | 2 | 2 |
| 61 | 0x5391a0 | 0x5391a7 | 1 | 2 |
| 62 | 0x5391a9 | 0x5391d3 | 2 | 2 |
| 63 | 0x5391d5 | 0x5391d9 | 1 | 1 |
| 64 | 0x5391dd | 0x5391eb | 6 | 2 |
| 65 | 0x5391ed | 0x5391ef | 1 | 2 |
| 66 | 0x5391f1 | 0x5391f3 | 1 | 2 |
| 67 | 0x5391f5 | 0x5391f7 | 2 | 2 |
| 68 | 0x5391f9 | 0x5391fb | 1 | 2 |
| 69 | 0x5391fd | 0x539205 | 2 | 2 |
| 70 | 0x539207 | 0x53920e | 1 | 2 |
| 71 | 0x539210 | 0x53923a | 2 | 2 |
| 72 | 0x53923c | 0x539240 | 1 | 1 |
| 73 | 0x539244 | 0x539252 | 6 | 2 |
| 74 | 0x539254 | 0x539256 | 1 | 2 |
| 75 | 0x539258 | 0x53925a | 1 | 2 |
| 76 | 0x53925c | 0x53925e | 2 | 2 |
| 77 | 0x539260 | 0x539262 | 1 | 2 |
| 78 | 0x539264 | 0x53926c | 2 | 2 |
| 79 | 0x53926e | 0x539275 | 1 | 2 |
| 80 | 0x539277 | 0x5392a1 | 2 | 2 |
| 81 | 0x5392a3 | 0x5392a7 | 1 | 1 |
| 82 | 0x5392ab | 0x5392b9 | 6 | 2 |
| 83 | 0x5392bb | 0x5392bd | 1 | 2 |
| 84 | 0x5392bf | 0x5392c1 | 1 | 2 |
| 85 | 0x5392c3 | 0x5392c5 | 2 | 2 |
| 86 | 0x5392c7 | 0x5392c9 | 1 | 2 |
| 87 | 0x5392cb | 0x5392d3 | 2 | 2 |
| 88 | 0x5392d5 | 0x5392dc | 1 | 2 |
| 89 | 0x5392de | 0x539308 | 2 | 2 |
| 90 | 0x53930a | 0x53930e | 1 | 1 |
| 91 | 0x539312 | 0x539321 | 6 | 2 |
| 92 | 0x539327 | 0x539330 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 72 |
| `fVar2` | local | 20 |
| `iStack_4` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `pfVar3` | local | 3 |
| `pfVar4` | local | 72 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | char |
| parameter | param_3 | char |
| parameter | param_1 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00538f40["FUN_00538f40"]
    FUN_0065b1e0_caller["FUN_0065b1e0"]
    FUN_0065b1e0_caller --> FUN_00538f40
    FUN_00603e70_caller["FUN_00603e70"]
    FUN_00603e70_caller --> FUN_00538f40
    FUN_00659990_caller["FUN_00659990"]
    FUN_00659990_caller --> FUN_00538f40
    FUN_004341c0_caller["FUN_004341c0"]
    FUN_004341c0_caller --> FUN_00538f40
    FUN_00697600_caller["FUN_00697600"]
    FUN_00697600_caller --> FUN_00538f40
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0065b1e0` | `—` | `0x65b1e0` |
| `FUN_00603e70` | `—` | `0x603e70` |
| `FUN_00659990` | `—` | `0x659990` |
| `FUN_004341c0` | `—` | `0x4341c0` |
| `FUN_00697600` | `—` | `0x697600` |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x603f49` | FUN_00603e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65b24a` | FUN_0065b1e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65b2c3` | FUN_0065b1e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69761e` | FUN_00697600 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6599ae` | FUN_00659990 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65b180` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42fb3e` | FUN_004341c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
