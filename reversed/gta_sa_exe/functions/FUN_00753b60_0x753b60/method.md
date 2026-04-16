# Function: `FUN_00753b60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x753b60` |
| **Signature** | `undefined FUN_00753b60(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 54 | **Edges:** 84

```mermaid
flowchart TD
    BB0["Block 0\n0x753b60\n0x753b72"]
    BB1["Block 1\n0x7543c8\n0x7543f4"]
    BB2["Block 2\n0x754406\n0x75448b"]
    BB3["Block 3\n0x75431e\n0x754328"]
    BB4["Block 4\n0x75433a\n0x7543b5"]
    BB5["Block 5\n0x7543b7\n0x7543c7"]
    BB6["Block 6\n0x75424c\n0x754274"]
    BB7["Block 7\n0x75427a\n0x75428d"]
    BB8["Block 8\n0x754292\n0x75430b"]
    BB9["Block 9\n0x75430d\n0x75431d"]
    BB10["Block 10\n0x7541ab\n0x7541d7"]
    BB11["Block 11\n0x7541e9\n0x754239"]
    BB12["Block 12\n0x75423b\n0x75424b"]
    BB13["Block 13\n0x7540d9\n0x754101"]
    BB14["Block 14\n0x754107\n0x75411b"]
    BB15["Block 15\n0x75411f\n0x754198"]
    BB16["Block 16\n0x75419a\n0x7541aa"]
    BB17["Block 17\n0x754038\n0x754064"]
    BB18["Block 18\n0x754076\n0x7540c6"]
    BB19["Block 19\n0x7540c8\n0x7540d8"]
    BB20["Block 20\n0x753f70\n0x753f98"]
    BB21["Block 21\n0x753f9e\n0x753faf"]
    BB22["Block 22\n0x753fb3\n0x754025"]
    BB23["Block 23\n0x754027\n0x754037"]
    BB24["Block 24\n0x753eca\n0x753ed0"]
    BB25["Block 25\n0x753ed6\n0x753eea"]
    BB26["Block 26\n0x753eee\n0x753f5d"]
    BB27["Block 27\n0x753f5f\n0x753f6f"]
    BB28["Block 28\n0x753e52\n0x753e5c"]
    BB29["Block 29\n0x753e6e\n0x753eb7"]
    BB30["Block 30\n0x753eb9\n0x753ec9"]
    BB31["Block 31\n0x753db3\n0x753db9"]
    BB32["Block 32\n0x753dbf\n0x753dd3"]
    BB33["Block 33\n0x753dd7\n0x753e3f"]
    BB34["Block 34\n0x753e41\n0x753e51"]
    BB35["Block 35\n0x753ceb\n0x753d13"]
    BB36["Block 36\n0x753d19\n0x753d2c"]
    BB37["Block 37\n0x753d2e\n0x753da0"]
    BB38["Block 38\n0x753da2\n0x753db2"]
    BB39["Block 39\n0x753c7b\n0x753c81"]
    BB40["Block 40\n0x753c87\n0x753c9a"]
    BB41["Block 41\n0x753c9f\n0x753cd8"]
    BB42["Block 42\n0x753cda\n0x753cea"]
    BB43["Block 43\n0x753c13\n0x753c19"]
    BB44["Block 44\n0x753c1f\n0x753c2e"]
    BB45["Block 45\n0x753c32\n0x753c68"]
    BB46["Block 46\n0x753c6a\n0x753c7a"]
    BB47["Block 47\n0x753bbe\n0x753bc8"]
    BB48["Block 48\n0x753bda\n0x753c00"]
    BB49["Block 49\n0x753c02\n0x753c12"]
    BB0 -->|"switch case"| BB47
    BB0 -->|"switch case"| BB43
    BB0 -->|"switch case"| BB39
    BB0 -->|"switch case"| BB35
    BB0 -->|"switch case"| BB31
    BB0 -->|"switch case"| BB28
    BB0 -->|"switch case"| BB24
    BB0 -->|"switch case"| BB20
    BB0 -->|"switch case"| BB17
    BB0 -->|"switch case"| BB13
    BB0 -->|"switch case"| BB10
    BB0 -->|"switch case"| BB6
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB1
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch true"| BB2
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB8
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB11
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB15
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB18
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB22
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB26
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB29
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB33
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB37
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB41
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB45
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB49
    BB48 -->|"branch true"| BB48
    MORE["... 4 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x753b60 | 0x753b72 | 0 | 16 |
| 1 | 0x7543c8 | 0x7543f4 | 1 | 2 |
| 2 | 0x754406 | 0x75448b | 2 | 2 |
| 3 | 0x75431e | 0x754328 | 1 | 2 |
| 4 | 0x75433a | 0x7543b5 | 2 | 2 |
| 5 | 0x7543b7 | 0x7543c7 | 1 | 0 |
| 6 | 0x75424c | 0x754274 | 1 | 2 |
| 7 | 0x75427a | 0x75428d | 1 | 1 |
| 8 | 0x754292 | 0x75430b | 2 | 2 |
| 9 | 0x75430d | 0x75431d | 1 | 0 |
| 10 | 0x7541ab | 0x7541d7 | 1 | 2 |
| 11 | 0x7541e9 | 0x754239 | 2 | 2 |
| 12 | 0x75423b | 0x75424b | 1 | 0 |
| 13 | 0x7540d9 | 0x754101 | 1 | 2 |
| 14 | 0x754107 | 0x75411b | 1 | 1 |
| 15 | 0x75411f | 0x754198 | 2 | 2 |
| 16 | 0x75419a | 0x7541aa | 1 | 0 |
| 17 | 0x754038 | 0x754064 | 1 | 2 |
| 18 | 0x754076 | 0x7540c6 | 2 | 2 |
| 19 | 0x7540c8 | 0x7540d8 | 1 | 0 |
| 20 | 0x753f70 | 0x753f98 | 1 | 2 |
| 21 | 0x753f9e | 0x753faf | 1 | 1 |
| 22 | 0x753fb3 | 0x754025 | 2 | 2 |
| 23 | 0x754027 | 0x754037 | 1 | 0 |
| 24 | 0x753eca | 0x753ed0 | 1 | 2 |
| 25 | 0x753ed6 | 0x753eea | 1 | 1 |
| 26 | 0x753eee | 0x753f5d | 2 | 2 |
| 27 | 0x753f5f | 0x753f6f | 1 | 0 |
| 28 | 0x753e52 | 0x753e5c | 1 | 2 |
| 29 | 0x753e6e | 0x753eb7 | 2 | 2 |
| 30 | 0x753eb9 | 0x753ec9 | 1 | 0 |
| 31 | 0x753db3 | 0x753db9 | 1 | 2 |
| 32 | 0x753dbf | 0x753dd3 | 1 | 1 |
| 33 | 0x753dd7 | 0x753e3f | 2 | 2 |
| 34 | 0x753e41 | 0x753e51 | 1 | 0 |
| 35 | 0x753ceb | 0x753d13 | 1 | 2 |
| 36 | 0x753d19 | 0x753d2c | 1 | 1 |
| 37 | 0x753d2e | 0x753da0 | 2 | 2 |
| 38 | 0x753da2 | 0x753db2 | 1 | 0 |
| 39 | 0x753c7b | 0x753c81 | 1 | 2 |
| 40 | 0x753c87 | 0x753c9a | 1 | 1 |
| 41 | 0x753c9f | 0x753cd8 | 2 | 2 |
| 42 | 0x753cda | 0x753cea | 1 | 0 |
| 43 | 0x753c13 | 0x753c19 | 1 | 2 |
| 44 | 0x753c1f | 0x753c2e | 1 | 1 |
| 45 | 0x753c32 | 0x753c68 | 2 | 2 |
| 46 | 0x753c6a | 0x753c7a | 1 | 0 |
| 47 | 0x753bbe | 0x753bc8 | 1 | 2 |
| 48 | 0x753bda | 0x753c00 | 2 | 2 |
| 49 | 0x753c02 | 0x753c12 | 1 | 0 |
| 50 | 0x753b79 | 0x753b83 | 1 | 2 |
| 51 | 0x753b95 | 0x753bab | 2 | 2 |
| 52 | 0x753bad | 0x753bbd | 1 | 0 |
| 53 | 0x754491 | 0x7544a1 | 17 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar6` | local | 10 |
| `fVar7` | local | 3 |
| `fVar8` | local | 3 |
| `iVar12` | local | 30 |
| `iVar9` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 30 |
| `param_3` | param | 33 |
| `param_4` | param | 21 |
| `param_5` | param | 6 |
| `param_6` | param | 13 |
| `param_7` | param | 1 |
| `pfVar1` | local | 2 |
| `pfVar11` | local | 20 |
| `pfVar2` | local | 2 |
| `pfVar3` | local | 2 |
| `pfVar4` | local | 1 |
| `pfVar5` | local | 1 |
| `puVar10` | local | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | float * |
| parameter | param_5 | float |
| parameter | param_6 | int |
| parameter | param_7 | int |
| parameter | param_1 | int |
| parameter | param_2 | float * |
| parameter | param_3 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x8, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (register, 0x8, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x10000a28, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x10000a04, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_00753b60["FUN_00753b60"]
    FUN_007578c0_caller["FUN_007578c0"]
    FUN_007578c0_caller --> FUN_00753b60
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007578c0` | `—` | `0x7578c0` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x757f0f` | FUN_007578c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x757f77` | FUN_007578c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
