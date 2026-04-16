# Function: `FUN_01138b70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1138b70` |
| **Signature** | `undefined FUN_01138b70(void)` |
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
    BB0["Block 0\n0x1138b70\n0x1138b7d"]
    BB1["Block 1\n0x1138b7f\n0x1138ba9"]
    BB2["Block 2\n0x1138bab\n0x1138bcd"]
    BB3["Block 3\n0x1138baf\n0x1138bb6"]
    BB4["Block 4\n0x1138bb8\n0x1138bbf"]
    BB5["Block 5\n0x1138bc8\n0x1138bc8"]
    BB6["Block 6\n0x1138bc1\n0x1138bc6"]
    BB7["Block 7\n0x1138bca\n0x1138bcd"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1138b70 | 0x1138b7d | 0 | 2 |
| 1 | 0x1138b7f | 0x1138ba9 | 1 | 2 |
| 2 | 0x1138bab | 0x1138bcd | 1 | 0 |
| 3 | 0x1138baf | 0x1138bb6 | 2 | 2 |
| 4 | 0x1138bb8 | 0x1138bbf | 1 | 2 |
| 5 | 0x1138bc8 | 0x1138bc8 | 2 | 1 |
| 6 | 0x1138bc1 | 0x1138bc6 | 1 | 1 |
| 7 | 0x1138bca | 0x1138bcd | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 3 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined1 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1137d70, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01138b70["FUN_01138b70"]
    FUN_01158560_caller["FUN_01158560"]
    FUN_01158560_caller --> FUN_01138b70
    FUN_011d2f10_caller["FUN_011d2f10"]
    FUN_011d2f10_caller --> FUN_01138b70
    FUN_011d34d0_caller["FUN_011d34d0"]
    FUN_011d34d0_caller --> FUN_01138b70
    FUN_01137c30_caller["FUN_01137c30"]
    FUN_01137c30_caller --> FUN_01138b70
    FUN_01137d70_callee["FUN_01137d70"]
    FUN_01138b70 -->|"call"| FUN_01137d70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01158560` | `—` | `0x1158560` |
| `FUN_011d2f10` | `—` | `0x11d2f10` |
| `FUN_011d34d0` | `—` | `0x11d34d0` |
| `FUN_01137c30` | `—` | `0x1137c30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01137d70` | `—` | `0x1137d70` | `0x1138b9f` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1137c38` | FUN_01137c30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115857c` | FUN_01158560 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d2f2f` | FUN_011d2f10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d34f4` | FUN_011d34d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
