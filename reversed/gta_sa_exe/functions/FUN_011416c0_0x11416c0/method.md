# Function: `FUN_011416c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x11416c0` |
| **Signature** | `undefined FUN_011416c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x11416c0\n0x11416ed"]
    BB1["Block 1\n0x1141701\n0x1141705"]
    BB2["Block 2\n0x1141719\n0x114175c"]
    BB3["Block 3\n0x11416ef\n0x1141717"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x11416c0 | 0x11416ed | 0 | 1 |
| 1 | 0x1141701 | 0x1141705 | 2 | 2 |
| 2 | 0x1141719 | 0x114175c | 1 | 0 |
| 3 | 0x11416ef | 0x1141717 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 3 |
| `param_2` | param | 3 |
| `param_3` | param | 1 |
| `puStack_c` | local | 3 |
| `pvStack_10` | local | 3 |
| `uStack_8` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1141800, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_011416c0["FUN_011416c0"]
    FUN_01141560_caller["FUN_01141560"]
    FUN_01141560_caller --> FUN_011416c0
    FUN_01141800_callee["FUN_01141800"]
    FUN_011416c0 -->|"call"| FUN_01141800_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01141560` | `—` | `0x1141560` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01141800` | `—` | `0x1141800` | `0x1141712` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x114158b` | FUN_01141560 | — | UNCONDITIONAL_CALL | Yes | Yes |
