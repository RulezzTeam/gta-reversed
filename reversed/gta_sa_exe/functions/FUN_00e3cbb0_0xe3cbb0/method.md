# Function: `FUN_00e3cbb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe3cbb0` |
| **Signature** | `undefined FUN_00e3cbb0(void)` |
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
    BB0["Block 0\n0xe3cbb0\n0xe3cc26"]
    BB1["Block 1\n0xe3cc28\n0xe3cc38"]
    BB2["Block 2\n0xe3cc3d\n0xe3cc54"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xe3cbb0 | 0xe3cc26 | 0 | 2 |
| 1 | 0xe3cc28 | 0xe3cc38 | 1 | 1 |
| 2 | 0xe3cc3d | 0xe3cc54 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puStack_c` | local | 10 |
| `pvStack_10` | local | 11 |
| `uStack_8` | local | 11 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3c510, 8) |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0xe3c560, 8) |
| call_arg | callee: (ram, 0xe3c5f0, 8) |
| call_arg | callee: (ram, 0xe3c830, 8) |
| call_arg | callee: (ram, 0xe3c9a0, 8) |
| call_arg | callee: (ram, 0xe3c930, 8) |
| call_arg | callee: (ram, 0xe3c9d0, 8) |
| call_arg | callee: (ram, 0xe3d3b0, 8) |
| call_arg | callee: (ram, 0xe3cc80, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00e3cbb0["FUN_00e3cbb0"]
    FUN_00e3c410_caller["FUN_00e3c410"]
    FUN_00e3c410_caller --> FUN_00e3cbb0
    FUN_00e3c510_callee["FUN_00e3c510"]
    FUN_00e3cbb0 -->|"call"| FUN_00e3c510_callee
    FUN_00e3c560_callee["FUN_00e3c560"]
    FUN_00e3cbb0 -->|"call"| FUN_00e3c560_callee
    FUN_00e3c5f0_callee["FUN_00e3c5f0"]
    FUN_00e3cbb0 -->|"call"| FUN_00e3c5f0_callee
    FUN_00e3c830_callee["FUN_00e3c830"]
    FUN_00e3cbb0 -->|"call"| FUN_00e3c830_callee
    FUN_00e3c9a0_callee["FUN_00e3c9a0"]
    FUN_00e3cbb0 -->|"call"| FUN_00e3c9a0_callee
    FUN_00e3c930_callee["FUN_00e3c930"]
    FUN_00e3cbb0 -->|"call"| FUN_00e3c930_callee
    FUN_00e3c9d0_callee["FUN_00e3c9d0"]
    FUN_00e3cbb0 -->|"call"| FUN_00e3c9d0_callee
    FUN_00e3d3b0_callee["FUN_00e3d3b0"]
    FUN_00e3cbb0 -->|"call"| FUN_00e3d3b0_callee
    FUN_00e3cc80_callee["FUN_00e3cc80"]
    FUN_00e3cbb0 -->|"call"| FUN_00e3cc80_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00e3c410` | `—` | `0xe3c410` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00e3c510` | `—` | `0xe3c510` | `0xe3cbcf` | No | No |  |
| `FUN_00e3c560` | `—` | `0xe3c560` | `0xe3cbe3` | No | No |  |
| `FUN_00e3c5f0` | `—` | `0xe3c5f0` | `0xe3cbee` | No | No |  |
| `FUN_00e3c830` | `—` | `0xe3c830` | `0xe3cc00` | No | No |  |
| `FUN_00e3c9a0` | `—` | `0xe3c9a0` | `0xe3cc08` | No | No |  |
| `FUN_00e3c930` | `—` | `0xe3c930` | `0xe3cc10` | No | No |  |
| `FUN_00e3c9d0` | `—` | `0xe3c9d0` | `0xe3cc1c` | No | No |  |
| `FUN_00e3d3b0` | `—` | `0xe3d3b0` | `0xe3cc2f` | No | No |  |
| `FUN_00e3cc80` | `—` | `0xe3cc80` | `0xe3cc38` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xe3c475` | FUN_00e3c410 | — | UNCONDITIONAL_CALL | Yes | Yes |
