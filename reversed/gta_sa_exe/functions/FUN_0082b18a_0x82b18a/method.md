# Function: `FUN_0082b18a`

| Property | Value |
| -------- | ----- |
| **Address** | `0x82b18a` |
| **Signature** | `undefined FUN_0082b18a(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x82b18a\n0x82b192"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x82b18a | 0x82b192 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `p_Var1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x827b3d, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0082b18a["FUN_0082b18a"]
    __close_caller["__close"]
    __close_caller --> FUN_0082b18a
    __lseek_caller["__lseek"]
    __lseek_caller --> FUN_0082b18a
    __write_caller["__write"]
    __write_caller --> FUN_0082b18a
    FUN_00836da3_caller["FUN_00836da3"]
    FUN_00836da3_caller --> FUN_0082b18a
    __read_caller["__read"]
    __read_caller --> FUN_0082b18a
    __get_osfhandle_caller["__get_osfhandle"]
    __get_osfhandle_caller --> FUN_0082b18a
    FUN_00833ff8_caller["FUN_00833ff8"]
    FUN_00833ff8_caller --> FUN_0082b18a
    FUN_00833f4f_caller["FUN_00833f4f"]
    FUN_00833f4f_caller --> FUN_0082b18a
    __free_osfhnd_caller["__free_osfhnd"]
    __free_osfhnd_caller --> FUN_0082b18a
    __commit_caller["__commit"]
    __commit_caller --> FUN_0082b18a
    FUN_0082b44a_caller["FUN_0082b44a"]
    FUN_0082b44a_caller --> FUN_0082b18a
    __set_osfhnd_caller["__set_osfhnd"]
    __set_osfhnd_caller --> FUN_0082b18a
    FUN_00836201_caller["FUN_00836201"]
    FUN_00836201_caller --> FUN_0082b18a
    FUN_0082b6c2_caller["FUN_0082b6c2"]
    FUN_0082b6c2_caller --> FUN_0082b18a
    __getptd_callee["__getptd"]
    FUN_0082b18a -->|"call"| __getptd_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__close` | `—` | `0x82ae72` |
| `__lseek` | `—` | `0x82b986` |
| `__write` | `—` | `0x82b867` |
| `FUN_00836da3` | `—` | `0x836da3` |
| `__read` | `—` | `0x82b617` |
| `__get_osfhandle` | `—` | `0x833d2c` |
| `FUN_00833ff8` | `—` | `0x833ff8` |
| `FUN_00833f4f` | `—` | `0x833f4f` |
| `__free_osfhnd` | `—` | `0x833cad` |
| `__commit` | `—` | `0x82bffd` |
| `FUN_0082b44a` | `—` | `0x82b44a` |
| `__set_osfhnd` | `—` | `0x833c31` |
| `FUN_00836201` | `—` | `0x836201` |
| `FUN_0082b6c2` | `—` | `0x82b6c2` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__getptd` | `—` | `0x827b3d` | `0x82b18a` | No | No |  |

## Reference Graph

**Incoming:** 22 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x82b8d1` | __write | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82b901` | __write | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82b7e7` | FUN_0082b6c2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82b84b` | FUN_0082b6c2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82b9f0` | __lseek | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82ba20` | __lseek | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x833d61` | __get_osfhandle | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82aefc` | __close | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82b681` | __read | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82b6b1` | __read | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82b4e1` | FUN_0082b44a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x833d1e` | __free_osfhnd | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83408a` | FUN_00833ff8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x834117` | FUN_00833ff8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8341a5` | FUN_00833ff8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83426b` | FUN_00833ff8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x833c9f` | __set_osfhnd | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8362a7` | FUN_00836201 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x836307` | FUN_00836201 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x836dca` | FUN_00836da3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82c073` | __commit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x833fb9` | FUN_00833f4f | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x827b3d` | __getptd | FUN_0082b18a | — | UNCONDITIONAL_CALL | No | Yes |
