# Function: `FUN_00532450`

| Property | Value |
| -------- | ----- |
| **Address** | `0x532450` |
| **Signature** | `undefined FUN_00532450(void)` |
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
    BB0["Block 0\n0x532450\n0x53245d"]
    BB1["Block 1\n0x53245f\n0x532463"]
    BB2["Block 2\n0x532465\n0x532477"]
    BB3["Block 3\n0x53248d\n0x53249a"]
    BB4["Block 4\n0x532479\n0x532482"]
    BB5["Block 5\n0x532484\n0x53248a"]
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
| 0 | 0x532450 | 0x53245d | 0 | 2 |
| 1 | 0x53245f | 0x532463 | 1 | 1 |
| 2 | 0x532465 | 0x532477 | 2 | 2 |
| 3 | 0x53248d | 0x53249a | 1 | 0 |
| 4 | 0x532479 | 0x532482 | 1 | 2 |
| 5 | 0x532484 | 0x53248a | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 3 |
| `iVar3` | local | 3 |
| `in_ECX` | local | 1 |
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
    FUN_00532450["FUN_00532450"]
    FUN_005324a0_caller["FUN_005324a0"]
    FUN_005324a0_caller --> FUN_00532450
    __stricmp_callee["__stricmp"]
    FUN_00532450 -->|"call"| __stricmp_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005324a0` | `—` | `0x5324a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__stricmp` | `—` | `0x8229b6` | `0x53246d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5324a5` | FUN_005324a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
