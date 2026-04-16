# Function: `FUN_0049ad50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49ad50` |
| **Signature** | `undefined FUN_0049ad50(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x49ad50\n0x49ad5b"]
    BB1["Block 1\n0x49ad5d\n0x49ad61"]
    BB2["Block 2\n0x49ad66\n0x49ad68"]
    BB3["Block 3\n0x49ad6a\n0x49ad70"]
    BB4["Block 4\n0x49ad75\n0x49ad8d"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x49ad50 | 0x49ad5b | 0 | 2 |
| 1 | 0x49ad5d | 0x49ad61 | 1 | 1 |
| 2 | 0x49ad66 | 0x49ad68 | 2 | 2 |
| 3 | 0x49ad6a | 0x49ad70 | 1 | 2 |
| 4 | 0x49ad75 | 0x49ad8d | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `param_1` | param | 1 |
| `piVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b40, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0049ad50["FUN_0049ad50"]
    FUN_0049bf70_caller["FUN_0049bf70"]
    FUN_0049bf70_caller --> FUN_0049ad50
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0049ad50 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0049bf70` | `—` | `0x49bf70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00821b40` | `—` | `0x821b40` | `0x49ad8d` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x49c000` | FUN_0049bf70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46ebbe` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xa9a7cc` | — | FUN_0049ad50 | — | READ | Yes | Yes |
