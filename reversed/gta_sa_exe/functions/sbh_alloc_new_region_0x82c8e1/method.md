# Function: `___sbh_alloc_new_region`

| Property | Value |
| -------- | ----- |
| **Address** | `0x82c8e1` |
| **Signature** | `undefined ___sbh_alloc_new_region(void)` |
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
Library Function - Single Match
 ___sbh_alloc_new_region

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x82c8e1\n0x82c8f1"]
    BB1["Block 1\n0x82c8f3\n0x82c910"]
    BB2["Block 2\n0x82c912\n0x82c915"]
    BB3["Block 3\n0x82c916\n0x82c922"]
    BB4["Block 4\n0x82c927\n0x82c94c"]
    BB5["Block 5\n0x82c952\n0x82c96a"]
    BB6["Block 6\n0x82c97e\n0x82c997"]
    BB7["Block 7\n0x82c96c\n0x82c97c"]
    BB8["Block 8\n0x82c94e\n0x82c997"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x82c8e1 | 0x82c8f1 | 0 | 2 |
| 1 | 0x82c8f3 | 0x82c910 | 1 | 2 |
| 2 | 0x82c912 | 0x82c915 | 1 | 0 |
| 3 | 0x82c916 | 0x82c922 | 1 | 1 |
| 4 | 0x82c927 | 0x82c94c | 2 | 2 |
| 5 | 0x82c952 | 0x82c96a | 1 | 2 |
| 6 | 0x82c97e | 0x82c997 | 1 | 0 |
| 7 | 0x82c96c | 0x82c97c | 1 | 1 |
| 8 | 0x82c94e | 0x82c997 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `puVar1` | local | 1 |
| `pvVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8581f4, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x8581f8, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x8581a4, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x8581fc, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    ___sbh_alloc_new_region["___sbh_alloc_new_region"]
    ___sbh_alloc_block_caller["___sbh_alloc_block"]
    ___sbh_alloc_block_caller --> ___sbh_alloc_new_region
    None_callee[""]
    ___sbh_alloc_new_region -->|"call"| None_callee
    None_callee[""]
    ___sbh_alloc_new_region -->|"call"| None_callee
    None_callee[""]
    ___sbh_alloc_new_region -->|"call"| None_callee
    None_callee[""]
    ___sbh_alloc_new_region -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `___sbh_alloc_block` | `—` | `0x82d1c2` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8581f4` | `—` | `0x8581f4` | `0x82c908` | No | No |  |
| `0x8581f8` | `—` | `0x8581f8` | `0x82c941` | No | No |  |
| `0x8581a4` | `—` | `0x8581a4` | `0x82c95f` | No | No |  |
| `0x8581fc` | `—` | `0x8581fc` | `0x82c976` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x82d312` | ___sbh_alloc_block | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc9c2dc` | — | ___sbh_alloc_new_region | — | READ | Yes | Yes |
