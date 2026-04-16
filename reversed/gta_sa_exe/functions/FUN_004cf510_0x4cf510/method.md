# Function: `FUN_004cf510`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4cf510` |
| **Signature** | `undefined FUN_004cf510(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x4cf510\n0x4cf51d"]
    BB1["Block 1\n0x4cf522\n0x4cf53d"]
    BB2["Block 2\n0x4cf540\n0x4cf54e"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4cf510 | 0x4cf51d | 0 | 2 |
| 1 | 0x4cf522 | 0x4cf53d | 2 | 2 |
| 2 | 0x4cf540 | 0x4cf54e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 4 |
| `iVar3` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d0c90, 8) |
| call_arg | callee: (ram, 0x72f420, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004cf510["FUN_004cf510"]
    FUN_004cf5f0_caller["FUN_004cf5f0"]
    FUN_004cf5f0_caller --> FUN_004cf510
    FUN_004cf760_caller["FUN_004cf760"]
    FUN_004cf760_caller --> FUN_004cf510
    FUN_004d0c90_callee["FUN_004d0c90"]
    FUN_004cf510 -->|"call"| FUN_004d0c90_callee
    FUN_0072f420_callee["FUN_0072f420"]
    FUN_004cf510 -->|"call"| FUN_0072f420_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004cf5f0` | `—` | `0x4cf5f0` |
| `FUN_004cf760` | `—` | `0x4cf760` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d0c90` | `—` | `0x4d0c90` | `0x4cf52c` | No | No |  |
| `FUN_0072f420` | `—` | `0x72f420` | `0x4cf543` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4cf5fa` | FUN_004cf5f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cf768` | FUN_004cf760 | — | UNCONDITIONAL_CALL | Yes | Yes |
