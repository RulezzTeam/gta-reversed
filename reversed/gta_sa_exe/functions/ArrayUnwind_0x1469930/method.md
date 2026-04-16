# Function: `__ArrayUnwind`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1469930` |
| **Signature** | `void __ArrayUnwind(void * param_1, uint param_2, int param_3, _func_void_void_ptr * param_4)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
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
    BB0["Block 0\n0x1469930\n0x146993c"]
    BB1["Block 1\n0x1469940\n0x1469943"]
    BB2["Block 2\n0x1469953\n0x146995c"]
    BB3["Block 3\n0x1469945\n0x1469951"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1469930 | 0x146993c | 0 | 1 |
| 1 | 0x1469940 | 0x1469943 | 2 | 2 |
| 2 | 0x1469953 | 0x146995c | 1 | 0 |
| 3 | 0x1469945 | 0x1469951 | 1 | 1 |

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
    FUN_014699d6_caller["FUN_014699d6"]
    FUN_014699d6_caller --> __ArrayUnwind
    None_callee[""]
    __ArrayUnwind --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014699d6` | `—` | `0x14699d6` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(stack, 0x10, 4)` | `—` | `(stack, 0x10, 4)` | `0x146994e` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14699e8` | FUN_014699d6 | — | UNCONDITIONAL_CALL | Yes | Yes |
