# Function: `FUN_004dd0d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4dd0d0` |
| **Signature** | `undefined FUN_004dd0d0(void)` |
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
    BB0["Block 0\n0x4dd0d0\n0x4dd1a6"]
    BB1["Block 1\n0x4dd223\n0x4dd22f"]
    BB2["Block 2\n0x4dd1a8\n0x4dd221"]
    BB3["Block 3\n0x4dd234\n0x4dd25f"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4dd0d0 | 0x4dd1a6 | 0 | 2 |
| 1 | 0x4dd223 | 0x4dd22f | 1 | 1 |
| 2 | 0x4dd1a8 | 0x4dd221 | 1 | 1 |
| 3 | 0x4dd234 | 0x4dd25f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `fStack_7c` | local | 9 |
| `iVar3` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puStack_8` | local | 9 |
| `pvStack_18` | local | 9 |
| `pvStack_c` | local | 9 |
| `uStack_10` | local | 2 |
| `uStack_4` | local | 9 |
| `uStack_78` | local | 9 |
| `uStack_80` | local | 9 |
| `uVar2` | local | 1 |
| `unaff_EDI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 * |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4efe50, 8) |
| call_arg | callee: (ram, 0x4efb10, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4d88c0, 8) |
| call_arg | callee: (ram, 0x4efe50, 8) |
| call_arg | callee: (ram, 0x4efb10, 8) |
| call_arg | callee: (ram, 0x4d88a0, 8) |
| call_arg | callee: (ram, 0x4ef660, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004dd0d0["FUN_004dd0d0"]
    FUN_004dd3c0_caller["FUN_004dd3c0"]
    FUN_004dd3c0_caller --> FUN_004dd0d0
    FUN_004efe50_callee["FUN_004efe50"]
    FUN_004dd0d0 -->|"call"| FUN_004efe50_callee
    FUN_004efb10_callee["FUN_004efb10"]
    FUN_004dd0d0 -->|"call"| FUN_004efb10_callee
    FUN_004d88c0_callee["FUN_004d88c0"]
    FUN_004dd0d0 -->|"call"| FUN_004d88c0_callee
    FUN_004efe50_callee["FUN_004efe50"]
    FUN_004dd0d0 -->|"call"| FUN_004efe50_callee
    FUN_004efb10_callee["FUN_004efb10"]
    FUN_004dd0d0 -->|"call"| FUN_004efb10_callee
    FUN_004d88a0_callee["FUN_004d88a0"]
    FUN_004dd0d0 -->|"call"| FUN_004d88a0_callee
    FUN_004ef660_callee["FUN_004ef660"]
    FUN_004dd0d0 -->|"call"| FUN_004ef660_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004dd3c0` | `—` | `0x4dd3c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4dd17c` | No | No |  |
| `FUN_004efb10` | `—` | `0x4efb10` | `0x4dd18b` | No | No |  |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x4dd19f` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4dd1f7` | No | No |  |
| `FUN_004efb10` | `—` | `0x4efb10` | `0x4dd21c` | No | No |  |
| `FUN_004d88a0` | `—` | `0x4d88a0` | `0x4dd22f` | No | No |  |
| `FUN_004ef660` | `—` | `0x4ef660` | `0x4dd243` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4dd3e9` | FUN_004dd3c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
