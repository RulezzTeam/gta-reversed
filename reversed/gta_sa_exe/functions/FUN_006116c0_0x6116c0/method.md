# Function: `FUN_006116c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6116c0` |
| **Signature** | `undefined FUN_006116c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x6116c0\n0x6116ce"]
    BB1["Block 1\n0x61174f\n0x61174f"]
    BB2["Block 2\n0x6116d0\n0x61172c"]
    BB3["Block 3\n0x611737\n0x611744"]
    BB4["Block 4\n0x611755\n0x611755"]
    BB5["Block 5\n0x611746\n0x61174e"]
    BB6["Block 6\n0x61172e\n0x611736"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6116c0 | 0x6116ce | 0 | 2 |
| 1 | 0x61174f | 0x61174f | 1 | 1 |
| 2 | 0x6116d0 | 0x61172c | 1 | 2 |
| 3 | 0x611737 | 0x611744 | 1 | 2 |
| 4 | 0x611755 | 0x611755 | 2 | 0 |
| 5 | 0x611746 | 0x61174e | 1 | 0 |
| 6 | 0x61172e | 0x611736 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar5` | local | 3 |
| `iVar1` | local | 2 |
| `iVar2` | local | 1 |
| `iVar3` | local | 1 |
| `iVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_006116c0["FUN_006116c0"]
    FUN_00611fc0_caller["FUN_00611fc0"]
    FUN_00611fc0_caller --> FUN_006116c0
    FUN_00614720_caller["FUN_00614720"]
    FUN_00614720_caller --> FUN_006116c0
    FUN_00615c90_caller["FUN_00615c90"]
    FUN_00615c90_caller --> FUN_006116c0
    FUN_005fc9b0_caller["FUN_005fc9b0"]
    FUN_005fc9b0_caller --> FUN_006116c0
    FUN_00616650_caller["FUN_00616650"]
    FUN_00616650_caller --> FUN_006116c0
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_006116c0 -->|"call"| FUN_0056e0d0_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_006116c0 -->|"call"| FUN_0056e0d0_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_006116c0 -->|"call"| FUN_0056e0d0_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_006116c0 -->|"call"| FUN_0056e0d0_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_006116c0 -->|"call"| FUN_0056e0d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00611fc0` | `—` | `0x611fc0` |
| `FUN_00614720` | `—` | `0x614720` |
| `FUN_00615c90` | `—` | `0x615c90` |
| `FUN_005fc9b0` | `—` | `0x5fc9b0` |
| `FUN_00616650` | `—` | `0x616650` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x6116c4` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x6116d7` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x6116e2` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x6116ed` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x6116f8` | No | No |  |

## Reference Graph

**Incoming:** 22 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5fca47` | FUN_005fc9b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x614886` | FUN_00614720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x614898` | FUN_00614720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x614c53` | FUN_00614720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6152a5` | FUN_00614720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fcf36` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fd3e7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x615d23` | FUN_00615c90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x615d37` | FUN_00615c90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x615d70` | FUN_00615c90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x615d84` | FUN_00615c90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61674d` | FUN_00616650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61675c` | FUN_00616650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x616771` | FUN_00616650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x616786` | FUN_00616650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6167d4` | FUN_00616650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6167e3` | FUN_00616650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6167f8` | FUN_00616650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61680d` | FUN_00616650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6120f2` | FUN_00611fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61211b` | FUN_00611fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61213b` | FUN_00611fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
