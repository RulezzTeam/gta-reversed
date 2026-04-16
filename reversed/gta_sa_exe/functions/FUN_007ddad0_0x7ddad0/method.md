# Function: `FUN_007ddad0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ddad0` |
| **Signature** | `undefined FUN_007ddad0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 36 | **Edges:** 52

```mermaid
flowchart TD
    BB0["Block 0\n0x7ddad0\n0x7ddad8"]
    BB1["Block 1\n0x7ddd0d\n0x7ddd0e"]
    BB2["Block 2\n0x7ddade\n0x7ddaff"]
    BB3["Block 3\n0x7ddc61\n0x7ddc7a"]
    BB4["Block 4\n0x7ddc7c\n0x7ddca4"]
    BB5["Block 5\n0x7ddcbe\n0x7ddcbe"]
    BB6["Block 6\n0x7ddca6\n0x7ddcbc"]
    BB7["Block 7\n0x7ddcbf\n0x7ddccd"]
    BB8["Block 8\n0x7ddccf\n0x7ddccf"]
    BB9["Block 9\n0x7ddb05\n0x7ddb06"]
    BB10["Block 10\n0x7ddbe6\n0x7ddbff"]
    BB11["Block 11\n0x7ddc05\n0x7ddc2f"]
    BB12["Block 12\n0x7ddc49\n0x7ddc49"]
    BB13["Block 13\n0x7ddc31\n0x7ddc47"]
    BB14["Block 14\n0x7ddc4c\n0x7ddc5a"]
    BB15["Block 15\n0x7ddc5c\n0x7ddc5f"]
    BB16["Block 16\n0x7ddb0c\n0x7ddb0f"]
    BB17["Block 17\n0x7ddb68\n0x7ddb81"]
    BB18["Block 18\n0x7ddb87\n0x7ddbb1"]
    BB19["Block 19\n0x7ddbcb\n0x7ddbcb"]
    BB20["Block 20\n0x7ddbb3\n0x7ddbc9"]
    BB21["Block 21\n0x7ddbce\n0x7ddbdc"]
    BB22["Block 22\n0x7ddbde\n0x7ddbe1"]
    BB23["Block 23\n0x7ddcd2\n0x7ddcd6"]
    BB24["Block 24\n0x7ddcd8\n0x7ddcdc"]
    BB25["Block 25\n0x7ddb11\n0x7ddb24"]
    BB26["Block 26\n0x7ddb24\n0x7ddb24"]
    BB27["Block 27\n0x7ddb2a\n0x7ddb35"]
    BB28["Block 28\n0x7ddb37\n0x7ddb39"]
    BB29["Block 29\n0x7ddb3c\n0x7ddb3c"]
    BB30["Block 30\n0x7ddb3c\n0x7ddb3c"]
    BB31["Block 31\n0x7ddb3e\n0x7ddb44"]
    BB32["Block 32\n0x7ddb47\n0x7ddb47"]
    BB33["Block 33\n0x7ddb47\n0x7ddb47"]
    BB34["Block 34\n0x7ddb51\n0x7ddb61"]
    BB35["Block 35\n0x7ddcde\n0x7ddd0e"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB35
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB4
    BB8 -->|"fallthrough"| BB23
    BB9 -->|"branch false"| BB16
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB35
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB11
    BB15 -->|"fallthrough"| BB23
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB25
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB35
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB18
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB35
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB35
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB35
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB34
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB30
    BB31 -->|"fallthrough"| BB33
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB33
    BB34 -->|"fallthrough"| BB26
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ddad0 | 0x7ddad8 | 0 | 2 |
| 1 | 0x7ddd0d | 0x7ddd0e | 1 | 0 |
| 2 | 0x7ddade | 0x7ddaff | 1 | 2 |
| 3 | 0x7ddc61 | 0x7ddc7a | 1 | 2 |
| 4 | 0x7ddc7c | 0x7ddca4 | 2 | 2 |
| 5 | 0x7ddcbe | 0x7ddcbe | 1 | 1 |
| 6 | 0x7ddca6 | 0x7ddcbc | 1 | 1 |
| 7 | 0x7ddcbf | 0x7ddccd | 2 | 2 |
| 8 | 0x7ddccf | 0x7ddccf | 1 | 1 |
| 9 | 0x7ddb05 | 0x7ddb06 | 1 | 2 |
| 10 | 0x7ddbe6 | 0x7ddbff | 1 | 2 |
| 11 | 0x7ddc05 | 0x7ddc2f | 2 | 2 |
| 12 | 0x7ddc49 | 0x7ddc49 | 1 | 1 |
| 13 | 0x7ddc31 | 0x7ddc47 | 1 | 1 |
| 14 | 0x7ddc4c | 0x7ddc5a | 2 | 2 |
| 15 | 0x7ddc5c | 0x7ddc5f | 1 | 1 |
| 16 | 0x7ddb0c | 0x7ddb0f | 1 | 2 |
| 17 | 0x7ddb68 | 0x7ddb81 | 1 | 2 |
| 18 | 0x7ddb87 | 0x7ddbb1 | 2 | 2 |
| 19 | 0x7ddbcb | 0x7ddbcb | 1 | 1 |
| 20 | 0x7ddbb3 | 0x7ddbc9 | 1 | 1 |
| 21 | 0x7ddbce | 0x7ddbdc | 2 | 2 |
| 22 | 0x7ddbde | 0x7ddbe1 | 1 | 1 |
| 23 | 0x7ddcd2 | 0x7ddcd6 | 3 | 2 |
| 24 | 0x7ddcd8 | 0x7ddcdc | 1 | 1 |
| 25 | 0x7ddb11 | 0x7ddb24 | 1 | 1 |
| 26 | 0x7ddb24 | 0x7ddb24 | 2 | 2 |
| 27 | 0x7ddb2a | 0x7ddb35 | 1 | 2 |
| 28 | 0x7ddb37 | 0x7ddb39 | 1 | 1 |
| 29 | 0x7ddb3c | 0x7ddb3c | 2 | 2 |
| 30 | 0x7ddb3c | 0x7ddb3c | 1 | 1 |
| 31 | 0x7ddb3e | 0x7ddb44 | 1 | 1 |
| 32 | 0x7ddb47 | 0x7ddb47 | 2 | 2 |
| 33 | 0x7ddb47 | 0x7ddb47 | 1 | 1 |
| 34 | 0x7ddb51 | 0x7ddb61 | 2 | 1 |
| 35 | 0x7ddcde | 0x7ddd0e | 6 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `bVar12` | local | 4 |
| `iVar3` | local | 1 |
| `iVar9` | local | 15 |
| `param_1` | param | 1 |
| `param_2` | param | 16 |
| `param_3` | param | 14 |
| `puVar10` | local | 6 |
| `puVar11` | local | 4 |
| `puVar8` | local | 7 |
| `uVar2` | local | 4 |
| `uVar4` | local | 10 |
| `uVar5` | local | 10 |
| `uVar6` | local | 1 |
| `uVar7` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 * |
| parameter | param_2 | undefined4 * |
| parameter | param_1 | uint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000192, 4) |
| global_write | addr: (unique, 0x10000166, 4) |
| global_write | addr: (unique, 0x1000014a, 4) |
| global_write | addr: (unique, 0x1000012e, 4) |
| global_write | addr: (unique, 0x10000172, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007ddad0["FUN_007ddad0"]
    FUN_007d0720_caller["FUN_007d0720"]
    FUN_007d0720_caller --> FUN_007ddad0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007d0720` | `—` | `0x7d0720` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7d08c5` | FUN_007d0720 | — | UNCONDITIONAL_CALL | Yes | Yes |
