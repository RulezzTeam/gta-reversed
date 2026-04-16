# Function: `FID_conflict:`vector_deleting_destructor'`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1460f6c` |
| **Signature** | `undefined FID_conflict:`vector_deleting_destructor'(void)` |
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
    BB0["Block 0\n0x1460f6c\n0x1460f79"]
    BB1["Block 1\n0x1460fb1\n0x1460fbf"]
    BB2["Block 2\n0x1460fc1\n0x1460fca"]
    BB3["Block 3\n0x1460f7b\n0x1460f98"]
    BB4["Block 4\n0x1460f9a\n0x1460fa6"]
    BB5["Block 5\n0x1460fa9\n0x1460faf"]
    BB6["Block 6\n0x1460fd0\n0x1460fd3"]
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
| 0 | 0x1460f6c | 0x1460f79 | 0 | 2 |
| 1 | 0x1460fb1 | 0x1460fbf | 1 | 2 |
| 2 | 0x1460fc1 | 0x1460fca | 1 | 1 |
| 3 | 0x1460f7b | 0x1460f98 | 1 | 2 |
| 4 | 0x1460f9a | 0x1460fa6 | 1 | 1 |
| 5 | 0x1460fa9 | 0x1460faf | 2 | 1 |
| 6 | 0x1460fd0 | 0x1460fd3 | 3 | 0 |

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
| call_arg | callee: (ram, 0x146998e, 8) |
| call_arg | callee: (ram, 0x14688b3, 8) |
| call_arg | callee: (ram, 0x1460edc, 8) |
| call_arg | callee: (ram, 0x14680d2, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FID_conflict__vector_deleting_destructor_["FID_conflict:`vector_deleting_destructor'"]
    _eh_vector_destructor_iterator__callee["`eh_vector_destructor_iterator'"]
    FID_conflict__vector_deleting_destructor_ -->|"call"| _eh_vector_destructor_iterator__callee
    _free_callee["_free"]
    FID_conflict__vector_deleting_destructor_ -->|"call"| _free_callee
    FUN_01460edc_callee["FUN_01460edc"]
    FID_conflict__vector_deleting_destructor_ -->|"call"| FUN_01460edc_callee
    _free_callee["_free"]
    FID_conflict__vector_deleting_destructor_ -->|"call"| _free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| ``eh_vector_destructor_iterator'` | `—` | `0x146998e` | `0x1460f8d` | No | No |  |
| `_free` | `—` | `0x14688b3` | `0x1460fa1` | No | Yes | _free |
| `FUN_01460edc` | `—` | `0x1460edc` | `0x1460fb4` | No | No |  |
| `_free` | `—` | `0x14680d2` | `0x1460fc5` | No | Yes | _free |
