# Function: `FUN_007848de`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7848de` |
| **Signature** | `undefined FUN_007848de(void)` |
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
    BB0["Block 0\n0x7848de\n0x7848fb"]
    BB1["Block 1\n0x7848fe\n0x7848fe"]
    BB2["Block 2\n0x784900\n0x78492b"]
    BB3["Block 3\n0x7848fe\n0x7848fe"]
    BB0 -->|"fallthrough"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7848de | 0x7848fb | 0 | 1 |
| 1 | 0x7848fe | 0x7848fe | 2 | 2 |
| 2 | 0x784900 | 0x78492b | 1 | 0 |
| 3 | 0x7848fe | 0x7848fe | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 4 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `puVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x781eb6, 8) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x16b00, 4) |
| global_write | addr: (unique, 0x16b00, 4) |
| global_write | addr: (unique, 0x16b00, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007848de["FUN_007848de"]
    FUN_00771f9d_caller["FUN_00771f9d"]
    FUN_00771f9d_caller --> FUN_007848de
    FUN_00781eb6_callee["FUN_00781eb6"]
    FUN_007848de -->|"call"| FUN_00781eb6_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00771f9d` | `—` | `0x771f9d` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00781eb6` | `—` | `0x781eb6` | `0x7848e5` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x772483` | FUN_00771f9d | — | UNCONDITIONAL_CALL | Yes | Yes |
