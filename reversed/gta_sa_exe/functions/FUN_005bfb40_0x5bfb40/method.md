# Function: `FUN_005bfb40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5bfb40` |
| **Signature** | `undefined FUN_005bfb40(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 29 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x5bfb40\n0x5bfb52"]
    BB1["Block 1\n0x5bfb54\n0x5bfb54"]
    BB2["Block 2\n0x5bfb54\n0x5bfb54"]
    BB3["Block 3\n0x5bfb56\n0x5bfb56"]
    BB4["Block 4\n0x5bfb5f\n0x5bfb6b"]
    BB5["Block 5\n0x5bfb6d\n0x5bfb6d"]
    BB6["Block 6\n0x5bfb6d\n0x5bfb6d"]
    BB7["Block 7\n0x5bfb6f\n0x5bfb6f"]
    BB8["Block 8\n0x5bfb7b\n0x5bfb87"]
    BB9["Block 9\n0x5bfb89\n0x5bfb89"]
    BB10["Block 10\n0x5bfb89\n0x5bfb89"]
    BB11["Block 11\n0x5bfb8b\n0x5bfb8b"]
    BB12["Block 12\n0x5bfb97\n0x5bfba3"]
    BB13["Block 13\n0x5bfba5\n0x5bfba5"]
    BB14["Block 14\n0x5bfba5\n0x5bfba5"]
    BB15["Block 15\n0x5bfba7\n0x5bfba7"]
    BB16["Block 16\n0x5bfbb3\n0x5bfbbf"]
    BB17["Block 17\n0x5bfbc1\n0x5bfbc1"]
    BB18["Block 18\n0x5bfbc1\n0x5bfbc1"]
    BB19["Block 19\n0x5bfbc3\n0x5bfbc3"]
    BB20["Block 20\n0x5bfbcf\n0x5bfbd8"]
    BB21["Block 21\n0x5bfbdd\n0x5bfbdd"]
    BB22["Block 22\n0x5bfbdd\n0x5bfbdd"]
    BB23["Block 23\n0x5bfbdf\n0x5bfbe9"]
    BB24["Block 24\n0x5bfbc5\n0x5bfbcc"]
    BB25["Block 25\n0x5bfba9\n0x5bfbb0"]
    BB26["Block 26\n0x5bfb8d\n0x5bfb94"]
    BB27["Block 27\n0x5bfb71\n0x5bfb78"]
    BB28["Block 28\n0x5bfb58\n0x5bfb5c"]
    BB0 -->|"fallthrough"| BB2
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB28
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB27
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB26
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB14
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB25
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB18
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB24
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5bfb40 | 0x5bfb52 | 0 | 1 |
| 1 | 0x5bfb54 | 0x5bfb54 | 2 | 2 |
| 2 | 0x5bfb54 | 0x5bfb54 | 1 | 2 |
| 3 | 0x5bfb56 | 0x5bfb56 | 2 | 2 |
| 4 | 0x5bfb5f | 0x5bfb6b | 1 | 1 |
| 5 | 0x5bfb6d | 0x5bfb6d | 2 | 2 |
| 6 | 0x5bfb6d | 0x5bfb6d | 1 | 2 |
| 7 | 0x5bfb6f | 0x5bfb6f | 2 | 2 |
| 8 | 0x5bfb7b | 0x5bfb87 | 1 | 1 |
| 9 | 0x5bfb89 | 0x5bfb89 | 2 | 2 |
| 10 | 0x5bfb89 | 0x5bfb89 | 1 | 2 |
| 11 | 0x5bfb8b | 0x5bfb8b | 2 | 2 |
| 12 | 0x5bfb97 | 0x5bfba3 | 1 | 1 |
| 13 | 0x5bfba5 | 0x5bfba5 | 2 | 2 |
| 14 | 0x5bfba5 | 0x5bfba5 | 1 | 2 |
| 15 | 0x5bfba7 | 0x5bfba7 | 2 | 2 |
| 16 | 0x5bfbb3 | 0x5bfbbf | 1 | 1 |
| 17 | 0x5bfbc1 | 0x5bfbc1 | 2 | 2 |
| 18 | 0x5bfbc1 | 0x5bfbc1 | 1 | 2 |
| 19 | 0x5bfbc3 | 0x5bfbc3 | 2 | 2 |
| 20 | 0x5bfbcf | 0x5bfbd8 | 1 | 1 |
| 21 | 0x5bfbdd | 0x5bfbdd | 2 | 2 |
| 22 | 0x5bfbdd | 0x5bfbdd | 1 | 2 |
| 23 | 0x5bfbdf | 0x5bfbe9 | 2 | 0 |
| 24 | 0x5bfbc5 | 0x5bfbcc | 1 | 0 |
| 25 | 0x5bfba9 | 0x5bfbb0 | 1 | 0 |
| 26 | 0x5bfb8d | 0x5bfb94 | 1 | 0 |
| 27 | 0x5bfb71 | 0x5bfb78 | 1 | 0 |
| 28 | 0x5bfb58 | 0x5bfb5c | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar4` | local | 24 |
| `iVar1` | local | 18 |
| `param_1` | param | 4 |
| `pcVar2` | local | 18 |
| `pcVar3` | local | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005bfb40["FUN_005bfb40"]
    FUN_005c0280_caller["FUN_005c0280"]
    FUN_005c0280_caller --> FUN_005bfb40
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005c0280` | `—` | `0x5c0280` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5c0320` | FUN_005c0280 | — | UNCONDITIONAL_CALL | Yes | Yes |
