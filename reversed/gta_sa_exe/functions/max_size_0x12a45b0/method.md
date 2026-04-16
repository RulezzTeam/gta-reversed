# Function: `max_size`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a45b0` |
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
    BB0["Block 0\n0x12a45b0\n0x12a45db"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a45b0 | 0x12a45db | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    max_size["max_size"]
    FUN_012a8c30_caller["FUN_012a8c30"]
    FUN_012a8c30_caller --> max_size
    FUN_01245640_caller["FUN_01245640"]
    FUN_01245640_caller --> max_size
    FUN_00cc1610_caller["FUN_00cc1610"]
    FUN_00cc1610_caller --> max_size
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012a8c30` | `—` | `0x12a8c30` |
| `FUN_01245640` | `—` | `0x1245640` |
| `FUN_00cc1610` | `—` | `0xcc1610` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xcc161d` | FUN_00cc1610 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a8c3a` | FUN_012a8c30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x124564d` | FUN_01245640 | — | UNCONDITIONAL_CALL | Yes | Yes |
