# Function: `FUN_004b7df0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b7df0` |
| **Signature** | `undefined FUN_004b7df0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x4b7df0\n0x4b7e06"]
    BB1["Block 1\n0x4b7e3a\n0x4b7e3f"]
    BB2["Block 2\n0x4b7e08\n0x4b7e28"]
    BB3["Block 3\n0x4b7e2a\n0x4b7e30"]
    BB4["Block 4\n0x4b7e32\n0x4b7e37"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b7df0 | 0x4b7e06 | 0 | 2 |
| 1 | 0x4b7e3a | 0x4b7e3f | 1 | 0 |
| 2 | 0x4b7e08 | 0x4b7e28 | 1 | 2 |
| 3 | 0x4b7e2a | 0x4b7e30 | 1 | 1 |
| 4 | 0x4b7e32 | 0x4b7e37 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5f7e80, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000062, 4) |
| call_arg | callee: (ram, 0x4b7cd0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004b7df0["FUN_004b7df0"]
    FUN_004ab420_caller["FUN_004ab420"]
    FUN_004ab420_caller --> FUN_004b7df0
    FUN_005f7e80_callee["FUN_005f7e80"]
    FUN_004b7df0 -->|"call"| FUN_005f7e80_callee
    None_callee[""]
    FUN_004b7df0 --->|"indirect"| None_callee
    FUN_004b7cd0_callee["FUN_004b7cd0"]
    FUN_004b7df0 -->|"call"| FUN_004b7cd0_callee
    None_callee[""]
    FUN_004b7df0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004ab420` | `—` | `0x4ab420` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005f7e80` | `—` | `0x5f7e80` | `0x4b7dfa` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4b7e0c` | Yes | No |  |
| `FUN_004b7cd0` | `—` | `0x4b7cd0` | `0x4b7e1e` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4b7e30` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ab4e1` | FUN_004ab420 | — | UNCONDITIONAL_CALL | Yes | Yes |
