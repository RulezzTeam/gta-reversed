# Function: `__ArrayUnwind`

| Property | Value |
| -------- | ----- |
| **Address** | `0x821da4` |
| **Signature** | `void __ArrayUnwind(void * param_1, uint param_2, int param_3, _func_void_void_ptr * param_4)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 void __stdcall __ArrayUnwind(void *,unsigned int,int,void (__thiscall*)(void *))

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | param_1 | void * | stack[4] |
| 1 | param_2 | uint | stack[8] |
| 2 | param_3 | int | stack[12] |
| 3 | param_4 | _func_void_void_ptr * | stack[16] |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x821da4\n0x821db0"]
    BB1["Block 1\n0x821db4\n0x821db7"]
    BB2["Block 2\n0x821dc7\n0x821dd0"]
    BB3["Block 3\n0x821db9\n0x821dc5"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x821da4 | 0x821db0 | 0 | 1 |
| 1 | 0x821db4 | 0x821db7 | 2 | 2 |
| 2 | 0x821dc7 | 0x821dd0 | 1 | 0 |
| 3 | 0x821db9 | 0x821dc5 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 3 |
| `param_4` | param | 1 |
| `unaff_EDI` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | void * |
| parameter | param_2 | uint |
| parameter | param_3 | int |
| parameter | param_4 | _func_void_void_ptr * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (stack, 0x10, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    __ArrayUnwind["__ArrayUnwind"]
    FUN_00821e4a_caller["FUN_00821e4a"]
    FUN_00821e4a_caller --> __ArrayUnwind
    FUN_00821d7a_caller["FUN_00821d7a"]
    FUN_00821d7a_caller --> __ArrayUnwind
    None_callee[""]
    __ArrayUnwind --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00821e4a` | `—` | `0x821e4a` |
| `FUN_00821d7a` | `—` | `0x821d7a` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(stack, 0x10, 4)` | `—` | `(stack, 0x10, 4)` | `0x821dc2` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x821e5c` | FUN_00821e4a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x821d8c` | FUN_00821d7a | — | UNCONDITIONAL_CALL | Yes | Yes |
