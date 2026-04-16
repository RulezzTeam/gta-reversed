# Function: `max_size`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14604bc` |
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
    BB0["Block 0\n0x14604bc\n0x14604e7"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14604bc | 0x14604e7 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    max_size["max_size"]
    FUN_0145fffc_caller["FUN_0145fffc"]
    FUN_0145fffc_caller --> max_size
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0145fffc` | `—` | `0x145fffc` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1460006` | FUN_0145fffc | — | UNCONDITIONAL_CALL | Yes | Yes |
