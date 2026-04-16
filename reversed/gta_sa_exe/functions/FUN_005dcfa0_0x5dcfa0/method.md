# Function: `FUN_005dcfa0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5dcfa0` |
| **Signature** | `undefined FUN_005dcfa0(void)` |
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
    BB0["Block 0\n0x5dcfa0\n0x5dd01b"]
    BB1["Block 1\n0x5dd01b\n0x5dd01b"]
    BB2["Block 2\n0x5dd020\n0x5dd030"]
    BB3["Block 3\n0x5dd032\n0x5dd038"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5dcfa0 | 0x5dd01b | 0 | 1 |
| 1 | 0x5dd01b | 0x5dd01b | 2 | 2 |
| 2 | 0x5dd020 | 0x5dd030 | 1 | 1 |
| 3 | 0x5dd032 | 0x5dd038 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar4` | local | 1 |
| `extraout_var` | local | 1 |
| `fVar5` | local | 1 |
| `iVar1` | local | 3 |
| `param_1` | param | 1 |
| `uVar2` | local | 1 |
| `uVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5dabb0, 8) |
| call_arg | callee: (ram, 0x5dabc0, 8) |
| call_arg | callee: (ram, 0x5db310, 8) |
| call_arg | callee: (ram, 0x5db3d0, 8) |
| call_arg | callee: (ram, 0x5dac00, 8) |
| call_arg | callee: (ram, 0x5dc510, 8) |
| call_arg | callee: (ram, 0x5dcd80, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005dcfa0["FUN_005dcfa0"]
    FUN_0053bee0_caller["FUN_0053bee0"]
    FUN_0053bee0_caller --> FUN_005dcfa0
    FUN_005dabb0_callee["FUN_005dabb0"]
    FUN_005dcfa0 -->|"call"| FUN_005dabb0_callee
    FUN_005dabc0_callee["FUN_005dabc0"]
    FUN_005dcfa0 -->|"call"| FUN_005dabc0_callee
    FUN_005db310_callee["FUN_005db310"]
    FUN_005dcfa0 -->|"call"| FUN_005db310_callee
    FUN_005db3d0_callee["FUN_005db3d0"]
    FUN_005dcfa0 -->|"call"| FUN_005db3d0_callee
    FUN_005dac00_callee["FUN_005dac00"]
    FUN_005dcfa0 -->|"call"| FUN_005dac00_callee
    FUN_005dc510_callee["FUN_005dc510"]
    FUN_005dcfa0 -->|"call"| FUN_005dc510_callee
    FUN_005dcd80_callee["FUN_005dcd80"]
    FUN_005dcfa0 -->|"call"| FUN_005dcd80_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053bee0` | `—` | `0x53bee0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005dabb0` | `—` | `0x5dabb0` | `0x5dcfb5` | No | No |  |
| `FUN_005dabc0` | `—` | `0x5dabc0` | `0x5dcfbf` | No | No |  |
| `FUN_005db310` | `—` | `0x5db310` | `0x5dcfc4` | No | No |  |
| `FUN_005db3d0` | `—` | `0x5db3d0` | `0x5dcfc9` | No | No |  |
| `FUN_005dac00` | `—` | `0x5dac00` | `0x5dcfd7` | No | No |  |
| `FUN_005dc510` | `—` | `0x5dc510` | `0x5dcff6` | No | No |  |
| `FUN_005dcd80` | `—` | `0x5dcd80` | `0x5dd023` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53c159` | FUN_0053bee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
