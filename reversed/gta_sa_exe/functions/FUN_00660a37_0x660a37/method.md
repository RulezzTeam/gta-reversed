# Function: `FUN_00660a37`

| Property | Value |
| -------- | ----- |
| **Address** | `0x660a37` |
| **Signature** | `undefined FUN_00660a37(void)` |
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
    BB0["Block 0\n0x660a37\n0x660a77"]
    BB1["Block 1\n0x660a79\n0x660a7a"]
    BB2["Block 2\n0x660a7f\n0x660a91"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x660a37 | 0x660a77 | 0 | 2 |
| 1 | 0x660a79 | 0x660a7a | 1 | 1 |
| 2 | 0x660a7f | 0x660a91 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_3` | param | 1 |
| `param_5` | param | 1 |
| `pvStack_4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int |
| parameter | param_5 | undefined1 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a3b0, 8) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000043, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00660a37["FUN_00660a37"]
    FUN_00407415_caller["FUN_00407415"]
    FUN_00407415_caller --> FUN_00660a37
    FUN_0061a3b0_callee["FUN_0061a3b0"]
    FUN_00660a37 -->|"call"| FUN_0061a3b0_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_00660a37 -->|"call"| FUN_00571b70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00407415` | `—` | `0x407415` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a3b0` | `—` | `0x61a3b0` | `0x660a4e` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x660a7a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x407427` | FUN_00407415 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_00660a37 | — | READ | Yes | Yes |
