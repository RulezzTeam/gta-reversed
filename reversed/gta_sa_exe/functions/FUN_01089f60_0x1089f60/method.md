# Function: `FUN_01089f60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1089f60` |
| **Signature** | `undefined FUN_01089f60(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x1089f60\n0x1089f6a"]
    BB1["Block 1\n0x1089f6c\n0x1089f70"]
    BB2["Block 2\n0x1089f72\n0x1089f77"]
    BB3["Block 3\n0x1089f7c\n0x1089f91"]
    BB4["Block 4\n0x108a027\n0x108a027"]
    BB5["Block 5\n0x1089f97\n0x1089f9e"]
    BB6["Block 6\n0x1089fa9\n0x1089fad"]
    BB7["Block 7\n0x1089faf\n0x1089fba"]
    BB8["Block 8\n0x1089fc5\n0x1089fc9"]
    BB9["Block 9\n0x1089fbc\n0x1089fe9"]
    BB10["Block 10\n0x1089fa0\n0x1089fff"]
    BB11["Block 11\n0x108a001\n0x108a025"]
    BB12["Block 12\n0x108a02c\n0x108a02f"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB12
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB12
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB8
    BB10 -->|"fallthrough"| BB6
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1089f60 | 0x1089f6a | 0 | 2 |
| 1 | 0x1089f6c | 0x1089f70 | 1 | 2 |
| 2 | 0x1089f72 | 0x1089f77 | 2 | 1 |
| 3 | 0x1089f7c | 0x1089f91 | 1 | 2 |
| 4 | 0x108a027 | 0x108a027 | 1 | 1 |
| 5 | 0x1089f97 | 0x1089f9e | 1 | 1 |
| 6 | 0x1089fa9 | 0x1089fad | 2 | 2 |
| 7 | 0x1089faf | 0x1089fba | 1 | 1 |
| 8 | 0x1089fc5 | 0x1089fc9 | 2 | 2 |
| 9 | 0x1089fbc | 0x1089fe9 | 1 | 1 |
| 10 | 0x1089fa0 | 0x1089fff | 1 | 1 |
| 11 | 0x108a001 | 0x108a025 | 1 | 1 |
| 12 | 0x108a02c | 0x108a02f | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `auStack_24` | local | 5 |
| `bStack_11` | local | 8 |
| `iStack_10` | local | 6 |
| `iStack_18` | local | 8 |
| `iStack_8` | local | 5 |
| `iStack_c` | local | 2 |
| `in_stack_00000018` | local | 1 |
| `in_stack_0000001c` | local | 1 |
| `param_2` | param | 1 |
| `uVar1` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1089bd0, 8) |
| call_arg | callee: (ram, 0x1557682, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x115b060, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01089f60["FUN_01089f60"]
    FUN_01089c00_caller["FUN_01089c00"]
    FUN_01089c00_caller --> FUN_01089f60
    FUN_01089bd0_callee["FUN_01089bd0"]
    FUN_01089f60 -->|"call"| FUN_01089bd0_callee
    None_callee[""]
    FUN_01089f60 --->|"indirect"| None_callee
    _memcpy_callee["_memcpy"]
    FUN_01089f60 -->|"call"| _memcpy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01089c00` | `—` | `0x1089c00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01089bd0` | `—` | `0x1089bd0` | `0x1089f85` | No | No |  |
| `(ram, 0x1557682, 4)` | `—` | `(ram, 0x1557682, 4)` | `0x1089fcf` | Yes | No |  |
| `_memcpy` | `—` | `0x115b060` | `0x108a01b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1089cc4` | FUN_01089c00 | — | UNCONDITIONAL_CALL | Yes | Yes |
