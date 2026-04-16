# Function: `FUN_0146667c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146667c` |
| **Signature** | `undefined FUN_0146667c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x146667c\n0x146669e"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x146667c | 0x146669e | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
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
| call_arg | callee: (ram, 0x145c04c, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0146667c["FUN_0146667c"]
    FUN_0146798c_caller["FUN_0146798c"]
    FUN_0146798c_caller --> FUN_0146667c
    FUN_01466efc_caller["FUN_01466efc"]
    FUN_01466efc_caller --> FUN_0146667c
    FUN_0146691c_caller["FUN_0146691c"]
    FUN_0146691c_caller --> FUN_0146667c
    FUN_014666ac_caller["FUN_014666ac"]
    FUN_014666ac_caller --> FUN_0146667c
    FUN_01465ccc_caller["FUN_01465ccc"]
    FUN_01465ccc_caller --> FUN_0146667c
    FUN_0146703c_caller["FUN_0146703c"]
    FUN_0146703c_caller --> FUN_0146667c
    FUN_0146759c_caller["FUN_0146759c"]
    FUN_0146759c_caller --> FUN_0146667c
    FUN_0145c04c_callee["FUN_0145c04c"]
    FUN_0146667c -->|"call"| FUN_0145c04c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0146798c` | `—` | `0x146798c` |
| `FUN_01466efc` | `—` | `0x1466efc` |
| `FUN_0146691c` | `—` | `0x146691c` |
| `FUN_014666ac` | `—` | `0x14666ac` |
| `FUN_01465ccc` | `—` | `0x1465ccc` |
| `FUN_0146703c` | `—` | `0x146703c` |
| `FUN_0146759c` | `—` | `0x146759c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0145c04c` | `—` | `0x145c04c` | `0x1466690` | No | No |  |

## Reference Graph

**Incoming:** 54 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14679e3` | FUN_0146798c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1467a5b` | FUN_0146798c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1465d9e` | FUN_01465ccc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1465df6` | FUN_01465ccc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1465e27` | FUN_01465ccc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1465ec8` | FUN_01465ccc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1465f7a` | FUN_01465ccc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146602c` | FUN_01465ccc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14660de` | FUN_01465ccc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1466190` | FUN_01465ccc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1466242` | FUN_01465ccc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14662f4` | FUN_01465ccc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14663a6` | FUN_01465ccc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1466458` | FUN_01465ccc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146650a` | FUN_01465ccc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14665bc` | FUN_01465ccc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1466f28` | FUN_01466efc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1466971` | FUN_0146691c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14669dc` | FUN_0146691c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1466a09` | FUN_0146691c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1466a54` | FUN_0146691c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1466aa1` | FUN_0146691c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1466ae5` | FUN_0146691c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1466b29` | FUN_0146691c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1466bcd` | FUN_0146691c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1466c3b` | FUN_0146691c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1466c7f` | FUN_0146691c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1466cc0` | FUN_0146691c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1466cf6` | FUN_0146691c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1466d63` | FUN_0146691c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1466da6` | FUN_0146691c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1466de9` | FUN_0146691c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1466e55` | FUN_0146691c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14666d9` | FUN_014666ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1466787` | FUN_014666ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14667d6` | FUN_014666ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1467620` | FUN_0146759c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1467695` | FUN_0146759c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14676c9` | FUN_0146759c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146773e` | FUN_0146759c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14678bc` | FUN_0146759c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1467929` | FUN_0146759c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146705f` | FUN_0146703c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14670d2` | FUN_0146703c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1467138` | FUN_0146703c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14671f8` | FUN_0146703c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146728d` | FUN_0146703c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14672d1` | FUN_0146703c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1467318` | FUN_0146703c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1467398` | FUN_0146703c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14673cc` | FUN_0146703c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1467443` | FUN_0146703c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1467486` | FUN_0146703c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14674c9` | FUN_0146703c | — | UNCONDITIONAL_CALL | Yes | Yes |
