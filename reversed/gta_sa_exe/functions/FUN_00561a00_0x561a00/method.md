# Function: `FUN_00561a00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x561a00` |
| **Signature** | `undefined FUN_00561a00(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x561a00\n0x561a07"]
    BB1["Block 1\n0x561a09\n0x561a0f"]
    BB2["Block 2\n0x561a11\n0x561a38"]
    BB3["Block 3\n0x561a3d\n0x561a3d"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x561a00 | 0x561a07 | 0 | 2 |
| 1 | 0x561a09 | 0x561a0f | 1 | 2 |
| 2 | 0x561a11 | 0x561a38 | 1 | 1 |
| 3 | 0x561a3d | 0x561a3d | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `lVar1` | local | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xb7cb28, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00561a00["FUN_00561a00"]
    FUN_0069fbf0_caller["FUN_0069fbf0"]
    FUN_0069fbf0_caller --> FUN_00561a00
    FUN_004404a0_caller["FUN_004404a0"]
    FUN_004404a0_caller --> FUN_00561a00
    FUN_007046e0_caller["FUN_007046e0"]
    FUN_007046e0_caller --> FUN_00561a00
    FUN_005a5820_caller["FUN_005a5820"]
    FUN_005a5820_caller --> FUN_00561a00
    FUN_005a81e0_caller["FUN_005a81e0"]
    FUN_005a81e0_caller --> FUN_00561a00
    FUN_006a01a0_caller["FUN_006a01a0"]
    FUN_006a01a0_caller --> FUN_00561a00
    FUN_00442480_caller["FUN_00442480"]
    FUN_00442480_caller --> FUN_00561a00
    FUN_0049b8d0_caller["FUN_0049b8d0"]
    FUN_0049b8d0_caller --> FUN_00561a00
    FUN_004053f0_caller["FUN_004053f0"]
    FUN_004053f0_caller --> FUN_00561a00
    FUN_00452f40_caller["FUN_00452f40"]
    FUN_00452f40_caller --> FUN_00561a00
    FUN_005a59c0_caller["FUN_005a59c0"]
    FUN_005a59c0_caller --> FUN_00561a00
    FUN_005afd60_caller["FUN_005afd60"]
    FUN_005afd60_caller --> FUN_00561a00
    FUN_00410ad0_caller["FUN_00410ad0"]
    FUN_00410ad0_caller --> FUN_00561a00
    FUN_005b1720_caller["FUN_005b1720"]
    FUN_005b1720_caller --> FUN_00561a00
    FUN_0049bbe0_caller["FUN_0049bbe0"]
    FUN_0049bbe0_caller --> FUN_00561a00
    FUN_005a5bc0_caller["FUN_005a5bc0"]
    FUN_005a5bc0_caller --> FUN_00561a00
    FUN_005b13f0_caller["FUN_005b13f0"]
    FUN_005b13f0_caller --> FUN_00561a00
    None_callee[""]
    FUN_00561a00 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0069fbf0` | `—` | `0x69fbf0` |
| `FUN_004404a0` | `—` | `0x4404a0` |
| `FUN_007046e0` | `—` | `0x7046e0` |
| `FUN_005a5820` | `—` | `0x5a5820` |
| `FUN_005a81e0` | `—` | `0x5a81e0` |
| `FUN_006a01a0` | `—` | `0x6a01a0` |
| `FUN_00442480` | `—` | `0x442480` |
| `FUN_0049b8d0` | `—` | `0x49b8d0` |
| `FUN_004053f0` | `—` | `0x4053f0` |
| `FUN_00452f40` | `—` | `0x452f40` |
| `FUN_005a59c0` | `—` | `0x5a59c0` |
| `FUN_005afd60` | `—` | `0x5afd60` |
| `FUN_00410ad0` | `—` | `0x410ad0` |
| `FUN_005b1720` | `—` | `0x5b1720` |
| `FUN_0049bbe0` | `—` | `0x49bbe0` |
| `FUN_005a5bc0` | `—` | `0x5a5bc0` |
| `FUN_005b13f0` | `—` | `0x5b13f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0xb7cb28, 4)` | `—` | `(ram, 0xb7cb28, 4)` | `0x561a11` | Yes | No |  |

## Reference Graph

**Incoming:** 19 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5b010d` | FUN_005afd60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a0433` | FUN_006a01a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a8263` | FUN_005a81e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a59b7` | FUN_005a5820 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a5bb3` | FUN_005a59c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a5e9e` | FUN_005a5bc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69fed3` | FUN_0069fbf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x440864` | FUN_004404a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x452f85` | FUN_00452f40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49bdcb` | FUN_0049bbe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49bbb2` | FUN_0049b8d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x483dea` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x489aa2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b1456` | FUN_005b13f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4427f3` | FUN_00442480 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4054f4` | FUN_004053f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x410bc9` | FUN_00410ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7053af` | FUN_007046e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b1741` | FUN_005b1720 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb7cb40` | — | FUN_00561a00 | — | READ | Yes | Yes |
