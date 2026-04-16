# Function: `FUN_00562fb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x562fb0` |
| **Signature** | `undefined FUN_00562fb0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x562fb0\n0x562fb8"]
    BB1["Block 1\n0x562fc2\n0x563053"]
    BB2["Block 2\n0x562fba\n0x562fbf"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x562fb0 | 0x562fb8 | 0 | 2 |
| 1 | 0x562fc2 | 0x563053 | 1 | 0 |
| 2 | 0x562fba | 0x562fbf | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uStack_10` | local | 2 |
| `uStack_14` | local | 2 |
| `uStack_18` | local | 2 |
| `uStack_1c` | local | 2 |
| `uStack_20` | local | 2 |
| `uStack_24` | local | 2 |
| `uStack_28` | local | 2 |
| `uStack_2c` | local | 3 |
| `uStack_2d` | local | 2 |
| `uStack_4` | local | 2 |
| `uStack_8` | local | 2 |
| `uStack_c` | local | 2 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x562f60, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00562fb0["FUN_00562fb0"]
    FUN_0068e950_caller["FUN_0068e950"]
    FUN_0068e950_caller --> FUN_00562fb0
    FUN_004b2cd0_caller["FUN_004b2cd0"]
    FUN_004b2cd0_caller --> FUN_00562fb0
    FUN_00563060_caller["FUN_00563060"]
    FUN_00563060_caller --> FUN_00562fb0
    FUN_0066b160_caller["FUN_0066b160"]
    FUN_0066b160_caller --> FUN_00562fb0
    FUN_00562f60_callee["FUN_00562f60"]
    FUN_00562fb0 -->|"call"| FUN_00562f60_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0068e950` | `—` | `0x68e950` |
| `FUN_004b2cd0` | `—` | `0x4b2cd0` |
| `FUN_00563060` | `—` | `0x563060` |
| `FUN_0066b160` | `—` | `0x66b160` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00562f60` | `—` | `0x562f60` | `0x563048` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4b2d7a` | FUN_004b2cd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68e9f7` | FUN_0068e950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63259f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66b198` | FUN_0066b160 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x563069` | FUN_00563060 | — | UNCONDITIONAL_CALL | Yes | Yes |
