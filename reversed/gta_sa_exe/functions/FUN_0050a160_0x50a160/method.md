# Function: `FUN_0050a160`

| Property | Value |
| -------- | ----- |
| **Address** | `0x50a160` |
| **Signature** | `undefined FUN_0050a160(void)` |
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
    BB0["Block 0\n0x50a160\n0x50a1da"]
    BB1["Block 1\n0x50a1dc\n0x50a1eb"]
    BB2["Block 2\n0x50a1f1\n0x50a1f5"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x50a160 | 0x50a1da | 0 | 2 |
| 1 | 0x50a1dc | 0x50a1eb | 1 | 1 |
| 2 | 0x50a1f1 | 0x50a1f5 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000067, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0050a160["FUN_0050a160"]
    FUN_0050e49e_caller["FUN_0050e49e"]
    FUN_0050e49e_caller --> FUN_0050a160
    FUN_0050e6d0_caller["FUN_0050e6d0"]
    FUN_0050e6d0_caller --> FUN_0050a160
    FUN_00522c80_caller["FUN_00522c80"]
    FUN_00522c80_caller --> FUN_0050a160
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_0050a160 -->|"call"| FUN_0053fb70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0050e49e` | `—` | `0x50e49e` |
| `FUN_0050e6d0` | `—` | `0x50e6d0` |
| `FUN_00522c80` | `—` | `0x522c80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x50a1e3` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x50e4a4` | FUN_0050e49e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x522cf0` | FUN_00522c80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50e74b` | FUN_0050e6d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
