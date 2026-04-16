# Function: `FUN_004416e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4416e0` |
| **Signature** | `undefined FUN_004416e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x4416e0\n0x4416f0"]
    BB1["Block 1\n0x4416f2\n0x441700"]
    BB2["Block 2\n0x441704\n0x441747"]
    BB3["Block 3\n0x441749\n0x441749"]
    BB4["Block 4\n0x44174d\n0x44175a"]
    BB5["Block 5\n0x44175f\n0x441768"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4416e0 | 0x4416f0 | 0 | 2 |
| 1 | 0x4416f2 | 0x441700 | 1 | 1 |
| 2 | 0x441704 | 0x441747 | 2 | 2 |
| 3 | 0x441749 | 0x441749 | 1 | 1 |
| 4 | 0x44174d | 0x44175a | 2 | 2 |
| 5 | 0x44175f | 0x441768 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 1 |
| `iVar1` | local | 1 |
| `iVar4` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 3 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `pfVar3` | local | 3 |
| `uStack_4` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float * |
| parameter | param_4 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4138d0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004416e0["FUN_004416e0"]
    FUN_00441770_caller["FUN_00441770"]
    FUN_00441770_caller --> FUN_004416e0
    FUN_004138d0_callee["FUN_004138d0"]
    FUN_004416e0 -->|"call"| FUN_004138d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00441770` | `—` | `0x441770` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004138d0` | `—` | `0x4138d0` | `0x44173d` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x441830` | FUN_00441770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4418a4` | FUN_00441770 | — | UNCONDITIONAL_CALL | Yes | Yes |
