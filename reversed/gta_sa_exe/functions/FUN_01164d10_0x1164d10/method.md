# Function: `FUN_01164d10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1164d10` |
| **Signature** | `undefined FUN_01164d10(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x1164d10\n0x1164d14"]
    BB1["Block 1\n0x1164d18\n0x1164d1e"]
    BB2["Block 2\n0x1164daa\n0x1164db2"]
    BB3["Block 3\n0x1164db4\n0x1164db6"]
    BB4["Block 4\n0x1164db7\n0x1164dc0"]
    BB5["Block 5\n0x1164db4\n0x1164db6"]
    BB6["Block 6\n0x1164dc2\n0x1164de5"]
    BB7["Block 7\n0x1164df8\n0x1164dfe"]
    BB8["Block 8\n0x1164e20\n0x1164e26"]
    BB9["Block 9\n0x1164de7\n0x1164dec"]
    BB10["Block 10\n0x1164dee\n0x1164df4"]
    BB11["Block 11\n0x1164e20\n0x1164e26"]
    BB12["Block 12\n0x1164e00\n0x1164e1b"]
    BB13["Block 13\n0x1164d24\n0x1164d2e"]
    BB14["Block 14\n0x1164d30\n0x1164d32"]
    BB15["Block 15\n0x1164d33\n0x1164d3d"]
    BB16["Block 16\n0x1164d3f\n0x1164d41"]
    BB17["Block 17\n0x1164d42\n0x1164d4b"]
    BB18["Block 18\n0x1164d4d\n0x1164d52"]
    BB19["Block 19\n0x1164d54\n0x1164d7a"]
    BB20["Block 20\n0x1164d93\n0x1164da9"]
    BB21["Block 21\n0x1164d7c\n0x1164d92"]
    BB22["Block 22\n0x1164db4\n0x1164db6"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB13
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB22
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB22
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB11
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB12 -->|"fallthrough"| BB1
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB22
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1164d10 | 0x1164d14 | 0 | 1 |
| 1 | 0x1164d18 | 0x1164d1e | 2 | 2 |
| 2 | 0x1164daa | 0x1164db2 | 1 | 2 |
| 3 | 0x1164db4 | 0x1164db6 | 1 | 0 |
| 4 | 0x1164db7 | 0x1164dc0 | 1 | 2 |
| 5 | 0x1164db4 | 0x1164db6 | 1 | 0 |
| 6 | 0x1164dc2 | 0x1164de5 | 1 | 2 |
| 7 | 0x1164df8 | 0x1164dfe | 1 | 2 |
| 8 | 0x1164e20 | 0x1164e26 | 1 | 0 |
| 9 | 0x1164de7 | 0x1164dec | 1 | 2 |
| 10 | 0x1164dee | 0x1164df4 | 1 | 2 |
| 11 | 0x1164e20 | 0x1164e26 | 2 | 0 |
| 12 | 0x1164e00 | 0x1164e1b | 2 | 1 |
| 13 | 0x1164d24 | 0x1164d2e | 1 | 2 |
| 14 | 0x1164d30 | 0x1164d32 | 1 | 0 |
| 15 | 0x1164d33 | 0x1164d3d | 1 | 2 |
| 16 | 0x1164d3f | 0x1164d41 | 1 | 0 |
| 17 | 0x1164d42 | 0x1164d4b | 1 | 2 |
| 18 | 0x1164d4d | 0x1164d52 | 1 | 2 |
| 19 | 0x1164d54 | 0x1164d7a | 1 | 2 |
| 20 | 0x1164d93 | 0x1164da9 | 1 | 0 |
| 21 | 0x1164d7c | 0x1164d92 | 1 | 0 |
| 22 | 0x1164db4 | 0x1164db6 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `fVar3` | local | 1 |
| `param_1` | param | 3 |
| `param_2` | param | 3 |
| `param_3` | param | 3 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `uVar2` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | uint |
| parameter | param_3 | ushort |
| parameter | param_5 | uint |
| parameter | param_1 | int |
| parameter | param_6 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01164d10["FUN_01164d10"]
    FUN_01165501_caller["FUN_01165501"]
    FUN_01165501_caller --> FUN_01164d10
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01165501` | `—` | `0x1165501` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x116550c` | FUN_01165501 | — | UNCONDITIONAL_CALL | Yes | Yes |
