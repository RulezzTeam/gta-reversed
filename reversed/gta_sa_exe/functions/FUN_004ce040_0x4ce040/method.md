# Function: `FUN_004ce040`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ce040` |
| **Signature** | `undefined FUN_004ce040(void)` |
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
    BB0["Block 0\n0x4ce040\n0x4ce059"]
    BB1["Block 1\n0x4ce05b\n0x4ce05e"]
    BB2["Block 2\n0x4ce061\n0x4ce065"]
    BB3["Block 3\n0x4ce077\n0x4ce080"]
    BB4["Block 4\n0x4ce067\n0x4ce06d"]
    BB5["Block 5\n0x4ce06f\n0x4ce074"]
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
| 0 | 0x4ce040 | 0x4ce059 | 0 | 2 |
| 1 | 0x4ce05b | 0x4ce05e | 1 | 1 |
| 2 | 0x4ce061 | 0x4ce065 | 2 | 2 |
| 3 | 0x4ce077 | 0x4ce080 | 1 | 0 |
| 4 | 0x4ce067 | 0x4ce06d | 1 | 2 |
| 5 | 0x4ce06f | 0x4ce074 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53cf30, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004ce040["FUN_004ce040"]
    FUN_005b0390_caller["FUN_005b0390"]
    FUN_005b0390_caller --> FUN_004ce040
    FUN_004ce0b0_caller["FUN_004ce0b0"]
    FUN_004ce0b0_caller --> FUN_004ce040
    FUN_0053cf30_callee["FUN_0053cf30"]
    FUN_004ce040 -->|"call"| FUN_0053cf30_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b0390` | `—` | `0x5b0390` |
| `FUN_004ce0b0` | `—` | `0x4ce0b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0053cf30` | `—` | `0x53cf30` | `0x4ce04a` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5b03a3` | FUN_005b0390 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ce0cb` | FUN_004ce0b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
