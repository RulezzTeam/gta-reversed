# Function: `FUN_0082b181`

| Property | Value |
| -------- | ----- |
| **Address** | `0x82b181` |
| **Signature** | `undefined FUN_0082b181(void)` |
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
    BB0["Block 0\n0x82b181\n0x82b189"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x82b181 | 0x82b189 | 0 | 0 |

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
    FUN_0082b181["FUN_0082b181"]
    __fseek_lk_caller["__fseek_lk"]
    __fseek_lk_caller --> FUN_0082b181
    __close_caller["__close"]
    __close_caller --> FUN_0082b181
    __lseek_lk_caller["__lseek_lk"]
    __lseek_lk_caller --> FUN_0082b181
    __write_caller["__write"]
    __write_caller --> FUN_0082b181
    FUN_00836da3_caller["FUN_00836da3"]
    FUN_00836da3_caller --> FUN_0082b181
    __read_caller["__read"]
    __read_caller --> FUN_0082b181
    __get_osfhandle_caller["__get_osfhandle"]
    __get_osfhandle_caller --> FUN_0082b181
    __set_errno_from_matherr_caller["__set_errno_from_matherr"]
    __set_errno_from_matherr_caller --> FUN_0082b181
    __commit_caller["__commit"]
    __commit_caller --> FUN_0082b181
    FUN_00836201_caller["FUN_00836201"]
    FUN_00836201_caller --> FUN_0082b181
    FUN_0082ad3f_caller["FUN_0082ad3f"]
    FUN_0082ad3f_caller --> FUN_0082b181
    __lseeki64_lk_caller["__lseeki64_lk"]
    __lseeki64_lk_caller --> FUN_0082b181
    FUN_008369f1_caller["FUN_008369f1"]
    FUN_008369f1_caller --> FUN_0082b181
    __handle_qnan1_caller["__handle_qnan1"]
    __handle_qnan1_caller --> FUN_0082b181
    __lseek_caller["__lseek"]
    __lseek_caller --> FUN_0082b181
    __ftell_lk_caller["__ftell_lk"]
    __ftell_lk_caller --> FUN_0082b181
    __fsopen_caller["__fsopen"]
    __fsopen_caller --> FUN_0082b181
    __getptd_callee["__getptd"]
    FUN_0082b181 -->|"call"| __getptd_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__fseek_lk` | `—` | `0x8236c0` |
| `__close` | `—` | `0x82ae72` |
| `__lseek_lk` | `—` | `0x82b912` |
| `__write` | `—` | `0x82b867` |
| `FUN_00836da3` | `—` | `0x836da3` |
| `__read` | `—` | `0x82b617` |
| `__get_osfhandle` | `—` | `0x833d2c` |
| `__set_errno_from_matherr` | `—` | `0x82e53a` |
| `__commit` | `—` | `0x82bffd` |
| `FUN_00836201` | `—` | `0x836201` |
| `FUN_0082ad3f` | `—` | `0x82ad3f` |
| `__lseeki64_lk` | `—` | `0x834389` |
| `FUN_008369f1` | `—` | `0x8369f1` |
| `__handle_qnan1` | `—` | `0x82e64d` |
| `__lseek` | `—` | `0x82b986` |
| `__ftell_lk` | `—` | `0x8260ff` |
| `__fsopen` | `—` | `0x82327c` |
| `___mbtowc_mt` | `—` | `0x83380e` |
| `FUN_00833ff8` | `—` | `0x833ff8` |
| `FUN_00833f4f` | `—` | `0x833f4f` |
| `___wctomb_mt` | `—` | `0x8334dc` |
| `__free_osfhnd` | `—` | `0x833cad` |
| `FUN_0082b44a` | `—` | `0x82b44a` |
| `FUN_0082872c` | `—` | `0x82872c` |
| `__set_osfhnd` | `—` | `0x833c31` |
| `_strtod` | `—` | `0x826071` |
| `FUN_0082b6c2` | `—` | `0x82b6c2` |
| `__handle_qnan2` | `—` | `0x82e6a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__getptd` | `—` | `0x827b3d` | `0x82b181` | No | No |  |

## Reference Graph

**Incoming:** 41 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x82ad66` | FUN_0082ad3f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82b8c6` | __write | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82b8f6` | __write | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82b7dc` | FUN_0082b6c2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82b840` | FUN_0082b6c2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82b9e5` | __lseek | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82ba15` | __lseek | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82b923` | __lseek_lk | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x833d56` | __get_osfhandle | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8343ad` | __lseeki64_lk | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x823294` | __fsopen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82373e` | __fseek_lk | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x826191` | __ftell_lk | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x828913` | FUN_0082872c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8289a2` | FUN_0082872c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82aec9` | __close | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82aef1` | __close | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82b676` | __read | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82b6a6` | __read | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82b4d6` | FUN_0082b44a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82e681` | __handle_qnan1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82e54a` | __set_errno_from_matherr | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82e556` | __set_errno_from_matherr | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8338bb` | ___mbtowc_mt | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x833d13` | __free_osfhnd | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83407f` | FUN_00833ff8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83410c` | FUN_00833ff8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83419a` | FUN_00833ff8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x833c94` | __set_osfhnd | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8362b1` | FUN_00836201 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8362fc` | FUN_00836201 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x836a43` | FUN_008369f1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83352b` | ___wctomb_mt | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x836dd5` | FUN_00836da3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x836e58` | FUN_00836da3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x836e6d` | FUN_00836da3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82c07d` | __commit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82c0a5` | __commit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8260df` | _strtod | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82e6e0` | __handle_qnan2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x833fae` | FUN_00833f4f | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x827b3d` | __getptd | FUN_0082b181 | — | UNCONDITIONAL_CALL | No | Yes |
