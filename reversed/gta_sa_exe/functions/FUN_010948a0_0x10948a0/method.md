# Function: `FUN_010948a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x10948a0` |
| **Signature** | `undefined FUN_010948a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x10948a0\n0x10948aa"]
    BB1["Block 1\n0x10948b3\n0x10948e1"]
    BB2["Block 2\n0x10948e7\n0x10948e7"]
    BB3["Block 3\n0x10948e3\n0x10948e5"]
    BB4["Block 4\n0x10948ac\n0x10948b1"]
    BB5["Block 5\n0x10948ec\n0x10948ef"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x10948a0 | 0x10948aa | 0 | 2 |
| 1 | 0x10948b3 | 0x10948e1 | 1 | 2 |
| 2 | 0x10948e7 | 0x10948e7 | 1 | 1 |
| 3 | 0x10948e3 | 0x10948e5 | 1 | 1 |
| 4 | 0x10948ac | 0x10948b1 | 1 | 1 |
| 5 | 0x10948ec | 0x10948ef | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `auStack_c` | local | 2 |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `uVar1` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined * |
| parameter | param_4 | undefined4 |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x10948f0, 8) |
| call_arg | callee: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_010948a0["FUN_010948a0"]
    FUN_01093ed0_caller["FUN_01093ed0"]
    FUN_01093ed0_caller --> FUN_010948a0
    FUN_010948f0_callee["FUN_010948f0"]
    FUN_010948a0 -->|"call"| FUN_010948f0_callee
    None_callee[""]
    FUN_010948a0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01093ed0` | `—` | `0x1093ed0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_010948f0` | `—` | `0x10948f0` | `0x10948b9` | No | No |  |
| `(stack, 0x4, 4)` | `—` | `(stack, 0x4, 4)` | `0x10948d7` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1093efa` | FUN_01093ed0 | — | UNCONDITIONAL_CALL | Yes | Yes |
