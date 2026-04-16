# Function: `FUN_00d54db1`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd54db1` |
| **Signature** | `undefined FUN_00d54db1(void)` |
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
    BB0["Block 0\n0xd54db1\n0xd54ddb"]
    BB1["Block 1\n0xd54def\n0xd54dfd"]
    BB2["Block 2\n0xd54ddd\n0xd54deb"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xd54db1 | 0xd54ddb | 0 | 2 |
| 1 | 0xd54def | 0xd54dfd | 1 | 0 |
| 2 | 0xd54ddd | 0xd54deb | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `in_EAX` | local | 1 |
| `unaff_EBP` | local | 1 |
| `unaff_retaddr` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xcc1560, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00d54db1["FUN_00d54db1"]
    _Grow_callee["_Grow"]
    FUN_00d54db1 -->|"call"| _Grow_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_Grow` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0xcc1560` | `0xd54dc3` | No | No |  |
