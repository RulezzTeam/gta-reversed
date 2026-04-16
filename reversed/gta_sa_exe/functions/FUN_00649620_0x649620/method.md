# Function: `FUN_00649620`

| Property | Value |
| -------- | ----- |
| **Address** | `0x649620` |
| **Signature** | `undefined FUN_00649620(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x649620\n0x64965c"]
    BB1["Block 1\n0x64965e\n0x64965f"]
    BB2["Block 2\n0x649664\n0x649675"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x649620 | 0x64965c | 0 | 2 |
| 1 | 0x64965e | 0x64965f | 1 | 1 |
| 2 | 0x649664 | 0x649675 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puStack_8` | local | 3 |
| `pvStack_c` | local | 4 |
| `uStack_4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a390, 8) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000043, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00649620["FUN_00649620"]
    FUN_006408d0_caller["FUN_006408d0"]
    FUN_006408d0_caller --> FUN_00649620
    FUN_0064a520_caller["FUN_0064a520"]
    FUN_0064a520_caller --> FUN_00649620
    FUN_0061a390_callee["FUN_0061a390"]
    FUN_00649620 -->|"call"| FUN_0061a390_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_00649620 -->|"call"| FUN_00571b70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006408d0` | `—` | `0x6408d0` |
| `FUN_0064a520` | `—` | `0x64a520` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a390` | `—` | `0x61a390` | `0x64963d` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x64965f` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x640ab7` | FUN_006408d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64a559` | FUN_0064a520 | — | UNCONDITIONAL_CALL | Yes | Yes |
