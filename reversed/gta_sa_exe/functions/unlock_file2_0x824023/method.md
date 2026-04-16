# Function: `__unlock_file2`

| Property | Value |
| -------- | ----- |
| **Address** | `0x824023` |
| **Signature** | `void __unlock_file2(int _Index, void * _File)` |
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
 __unlock_file2

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Index | int | stack[4] |
| 1 | _File | void * | stack[8] |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x824023\n0x82402a"]
    BB1["Block 1\n0x824037\n0x824045"]
    BB2["Block 2\n0x82402c\n0x824036"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x824023 | 0x82402a | 0 | 2 |
| 1 | 0x824037 | 0x824045 | 1 | 0 |
| 2 | 0x82402c | 0x824036 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_File` | param | 1 |
| `_Index` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _Index | int |
| parameter | _File | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82ad12, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x8580e8, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    __unlock_file2["__unlock_file2"]
    FUN_008219dd_caller["FUN_008219dd"]
    FUN_008219dd_caller --> __unlock_file2
    FUN_0082b206_caller["FUN_0082b206"]
    FUN_0082b206_caller --> __unlock_file2
    FUN_00823e51_caller["FUN_00823e51"]
    FUN_00823e51_caller --> __unlock_file2
    FUN_0082ad12_callee["FUN_0082ad12"]
    __unlock_file2 -->|"call"| FUN_0082ad12_callee
    None_callee[""]
    __unlock_file2 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_008219dd` | `—` | `0x8219dd` |
| `FUN_0082b206` | `—` | `0x82b206` |
| `FUN_00823e51` | `—` | `0x823e51` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0082ad12` | `—` | `0x82ad12` | `0x824030` | No | No |  |
| `0x8580e8` | `—` | `0x8580e8` | `0x82403f` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8219e0` | FUN_008219dd | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82b283` | FUN_0082b206 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x823e5a` | FUN_00823e51 | — | UNCONDITIONAL_CALL | Yes | Yes |
