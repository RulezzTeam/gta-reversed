# Function: `FID_conflict:`vector_deleting_destructor'`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1094830` |
| **Signature** | `undefined FID_conflict:`vector_deleting_destructor'(void)` |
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
Library Function - Multiple Matches With Different Base Names
 public: virtual void * __thiscall __non_rtti_object::`vector deleting destructor'(unsigned int)
 public: virtual void * __thiscall bad_cast::`vector deleting destructor'(unsigned int)
 public: virtual void * __thiscall bad_typeid::`vector deleting destructor'(unsigned int)
 public: virtual void * __thiscall exception::`vector deleting destructor'(unsigned int)
  6 names - too many to list

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x1094830\n0x109483d"]
    BB1["Block 1\n0x1094875\n0x1094883"]
    BB2["Block 2\n0x1094885\n0x109488e"]
    BB3["Block 3\n0x109483f\n0x109485c"]
    BB4["Block 4\n0x109485e\n0x109486a"]
    BB5["Block 5\n0x109486d\n0x1094873"]
    BB6["Block 6\n0x1094894\n0x1094897"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB6
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1094830 | 0x109483d | 0 | 2 |
| 1 | 0x1094875 | 0x1094883 | 1 | 2 |
| 2 | 0x1094885 | 0x109488e | 1 | 1 |
| 3 | 0x109483f | 0x109485c | 1 | 2 |
| 4 | 0x109485e | 0x109486a | 1 | 1 |
| 5 | 0x109486d | 0x1094873 | 2 | 1 |
| 6 | 0x1094894 | 0x1094897 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 3 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115d07e, 8) |
| call_arg | callee: (ram, 0x115ced8, 8) |
| call_arg | callee: (ram, 0x10947a0, 8) |
| call_arg | callee: (ram, 0x115be08, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FID_conflict__vector_deleting_destructor_["FID_conflict:`vector_deleting_destructor'"]
    _eh_vector_destructor_iterator__callee["`eh_vector_destructor_iterator'"]
    FID_conflict__vector_deleting_destructor_ -->|"call"| _eh_vector_destructor_iterator__callee
    _free_callee["_free"]
    FID_conflict__vector_deleting_destructor_ -->|"call"| _free_callee
    FUN_010947a0_callee["FUN_010947a0"]
    FID_conflict__vector_deleting_destructor_ -->|"call"| FUN_010947a0_callee
    _free_callee["_free"]
    FID_conflict__vector_deleting_destructor_ -->|"call"| _free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| ``eh_vector_destructor_iterator'` | `—` | `0x115d07e` | `0x1094851` | No | No |  |
| `_free` | `—` | `0x115ced8` | `0x1094865` | No | Yes | _free |
| `FUN_010947a0` | `—` | `0x10947a0` | `0x1094878` | No | No |  |
| `_free` | `—` | `0x115be08` | `0x1094889` | No | Yes | _free |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x153ce80` | — | — | DATA | No | Yes |
