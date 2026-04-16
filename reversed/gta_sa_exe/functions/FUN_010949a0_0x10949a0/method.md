# Function: `FUN_010949a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x10949a0` |
| **Signature** | `undefined FUN_010949a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x10949a0\n0x10949b8"]
    BB1["Block 1\n0x10949c1\n0x10949e7"]
    BB2["Block 2\n0x10949e9\n0x10949f0"]
    BB3["Block 3\n0x10949f3\n0x1094a0b"]
    BB4["Block 4\n0x1094a11\n0x1094a11"]
    BB5["Block 5\n0x1094a0d\n0x1094a0f"]
    BB6["Block 6\n0x10949ba\n0x10949bf"]
    BB7["Block 7\n0x1094a16\n0x1094a19"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB6
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB7
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x10949a0 | 0x10949b8 | 0 | 2 |
| 1 | 0x10949c1 | 0x10949e7 | 1 | 2 |
| 2 | 0x10949e9 | 0x10949f0 | 1 | 1 |
| 3 | 0x10949f3 | 0x1094a0b | 2 | 2 |
| 4 | 0x1094a11 | 0x1094a11 | 1 | 1 |
| 5 | 0x1094a0d | 0x1094a0f | 1 | 1 |
| 6 | 0x10949ba | 0x10949bf | 1 | 1 |
| 7 | 0x1094a16 | 0x1094a19 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `auStack_10` | local | 2 |
| `bStack_c` | local | 4 |
| `bVar1` | local | 3 |
| `iStack_8` | local | 3 |
| `iVar3` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uVar2` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined * |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x10948f0, 8) |
| call_arg | callee: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_010949a0["FUN_010949a0"]
    FUN_01093f50_caller["FUN_01093f50"]
    FUN_01093f50_caller --> FUN_010949a0
    FUN_010948f0_callee["FUN_010948f0"]
    FUN_010949a0 -->|"call"| FUN_010948f0_callee
    None_callee[""]
    FUN_010949a0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01093f50` | `—` | `0x1093f50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_010948f0` | `—` | `0x10948f0` | `0x10949c7` | No | No |  |
| `(stack, 0x4, 4)` | `—` | `(stack, 0x4, 4)` | `0x1094a01` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1093f60` | FUN_01093f50 | — | UNCONDITIONAL_CALL | Yes | Yes |
