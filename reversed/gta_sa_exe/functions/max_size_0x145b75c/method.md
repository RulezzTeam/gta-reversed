# Function: `max_size`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145b75c` |
| **Signature** | `undefined max_size(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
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
    BB0["Block 0\n0x145b75c\n0x145b787"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145b75c | 0x145b787 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    max_size["max_size"]
    FUN_0145a96c_caller["FUN_0145a96c"]
    FUN_0145a96c_caller --> max_size
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0145a96c` | `—` | `0x145a96c` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145a976` | FUN_0145a96c | — | UNCONDITIONAL_CALL | Yes | Yes |
