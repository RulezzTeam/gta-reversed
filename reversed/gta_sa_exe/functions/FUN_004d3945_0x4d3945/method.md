# Function: `FUN_004d3945`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d3945` |
| **Signature** | `undefined FUN_004d3945(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x4d3945\n0x4d394c"]
    BB1["Block 1\n0x4d394e\n0x4d3952"]
    BB2["Block 2\n0x4d3957\n0x4d3963"]
    BB3["Block 3\n0x4d3978\n0x4d3985"]
    BB4["Block 4\n0x4d3965\n0x4d3970"]
    BB5["Block 5\n0x4d3972\n0x4d3977"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d3945 | 0x4d394c | 0 | 2 |
| 1 | 0x4d394e | 0x4d3952 | 1 | 1 |
| 2 | 0x4d3957 | 0x4d3963 | 2 | 2 |
| 3 | 0x4d3978 | 0x4d3985 | 1 | 0 |
| 4 | 0x4d3965 | 0x4d3970 | 1 | 2 |
| 5 | 0x4d3972 | 0x4d3977 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Str1` | local | 3 |
| `iVar1` | local | 1 |
| `iVar2` | local | 3 |
| `in_EAX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8229b6, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004d3945["FUN_004d3945"]
    FUN_004017fa_caller["FUN_004017fa"]
    FUN_004017fa_caller --> FUN_004d3945
    __stricmp_callee["__stricmp"]
    FUN_004d3945 -->|"call"| __stricmp_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004017fa` | `—` | `0x4017fa` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__stricmp` | `—` | `0x8229b6` | `0x4d3959` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40180d` | FUN_004017fa | — | UNCONDITIONAL_CALL | Yes | Yes |
