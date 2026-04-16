# Function: `max_size`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a90b0` |
| **Signature** | `undefined max_size(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Multiple Matches With Same Base Name
 public: unsigned int __thiscall std::allocator<char>::max_size(void)const 
 public: unsigned int __thiscall std::allocator<unsigned short>::max_size(void)const 
 public: unsigned int __thiscall std::allocator<wchar_t>::max_size(void)const 

Libraries: Visual Studio 2003, Visual Studio 2005, Visual Studio 2008, Visual Studio 2010
```

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x12a90b0\n0x12a90db"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a90b0 | 0x12a90db | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    max_size["max_size"]
    FUN_01245740_caller["FUN_01245740"]
    FUN_01245740_caller --> max_size
    FUN_012a88b0_caller["FUN_012a88b0"]
    FUN_012a88b0_caller --> max_size
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01245740` | `—` | `0x1245740` |
| `FUN_012a88b0` | `—` | `0x12a88b0` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12a88ba` | FUN_012a88b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x124574d` | FUN_01245740 | — | UNCONDITIONAL_CALL | Yes | Yes |
