# Function: `FUN_008272b8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8272b8` |
| **Signature** | `undefined FUN_008272b8(void)` |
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
    BB0["Block 0\n0x8272b8\n0x8273f1"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x8272b8 | 0x8273f1 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `p_Var1` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `puStack_8` | local | 10 |
| `uStack_20` | local | 2 |
| `uStack_24` | local | 8 |
| `uStack_28` | local | 8 |
| `uStack_c` | local | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | void * |
| parameter | param_4 | undefined4 |
| parameter | param_3 | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8216ff, 8) |
| call_arg | callee: (ram, 0x827b3d, 8) |
| call_arg | callee: (ram, 0x827b3d, 8) |
| call_arg | callee: (ram, 0x827b3d, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x827b3d, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821794, 8) |
| call_arg | callee: (ram, 0x8273fb, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_008272b8["FUN_008272b8"]
    CatchIt_caller["CatchIt"]
    CatchIt_caller --> FUN_008272b8
    FUN_008216ff_callee["FUN_008216ff"]
    FUN_008272b8 -->|"call"| FUN_008216ff_callee
    __getptd_callee["__getptd"]
    FUN_008272b8 -->|"call"| __getptd_callee
    __getptd_callee["__getptd"]
    FUN_008272b8 -->|"call"| __getptd_callee
    __getptd_callee["__getptd"]
    FUN_008272b8 -->|"call"| __getptd_callee
    __getptd_callee["__getptd"]
    FUN_008272b8 -->|"call"| __getptd_callee
    FUN_00821794_callee["FUN_00821794"]
    FUN_008272b8 -->|"call"| FUN_00821794_callee
    FUN_008273fb_callee["FUN_008273fb"]
    FUN_008272b8 -->|"call"| FUN_008273fb_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CatchIt` | `—` | `0x8276e7` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_008216ff` | `—` | `0x8216ff` | `0x8272e0` | No | No |  |
| `__getptd` | `—` | `0x827b3d` | `0x8272ea` | No | No |  |
| `__getptd` | `—` | `0x827b3d` | `0x8272f5` | No | No |  |
| `__getptd` | `—` | `0x827b3d` | `0x827300` | No | No |  |
| `__getptd` | `—` | `0x827b3d` | `0x827308` | No | No |  |
| `FUN_00821794` | `—` | `0x821794` | `0x827329` | No | No |  |
| `FUN_008273fb` | `—` | `0x8273fb` | `0x8273e4` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x827739` | CatchIt | — | UNCONDITIONAL_CALL | Yes | Yes |
