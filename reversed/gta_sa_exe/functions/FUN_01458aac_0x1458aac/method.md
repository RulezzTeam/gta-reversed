# Function: `FUN_01458aac`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1458aac` |
| **Signature** | `undefined FUN_01458aac(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x1458aac\n0x1458ae0"]
    BB1["Block 1\n0x1458af3\n0x1458b19"]
    BB2["Block 2\n0x1458c2c\n0x1458c31"]
    BB3["Block 3\n0x1458b1f\n0x1458b95"]
    BB4["Block 4\n0x1458b97\n0x1458b97"]
    BB5["Block 5\n0x1458ba1\n0x1458bc2"]
    BB6["Block 6\n0x1458bc4\n0x1458bf3"]
    BB7["Block 7\n0x1458bf9\n0x1458c00"]
    BB8["Block 8\n0x1458ae2\n0x1458c27"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB5
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1458aac | 0x1458ae0 | 0 | 1 |
| 1 | 0x1458af3 | 0x1458b19 | 2 | 2 |
| 2 | 0x1458c2c | 0x1458c31 | 1 | 0 |
| 3 | 0x1458b1f | 0x1458b95 | 1 | 2 |
| 4 | 0x1458b97 | 0x1458b97 | 1 | 1 |
| 5 | 0x1458ba1 | 0x1458bc2 | 2 | 2 |
| 6 | 0x1458bc4 | 0x1458bf3 | 1 | 2 |
| 7 | 0x1458bf9 | 0x1458c00 | 2 | 1 |
| 8 | 0x1458ae2 | 0x1458c27 | 2 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iStack_414` | local | 22 |
| `iStack_418` | local | 23 |
| `iStack_8` | local | 21 |
| `iVar4` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puVar2` | local | 1 |
| `uStack_410` | local | 22 |
| `uStack_c` | local | 19 |
| `uVar3` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x14721bc, 8) |
| call_arg | callee: (ram, 0x1467b3c, 8) |
| call_arg | callee: (ram, 0x145a5fc, 8) |
| call_arg | callee: (ram, 0x147210c, 8) |
| call_arg | callee: (ram, 0x145fc8c, 8) |
| call_arg | callee: (ram, 0x145fc3c, 8) |
| call_arg | callee: (const, 0x8bf28b14, 4) |
| call_arg | callee: (const, 0x8b047889, 4) |
| call_arg | callee: (ram, 0x145fc3c, 8) |
| call_arg | callee: (ram, 0x145c14c, 8) |
| call_arg | callee: (ram, 0x145849c, 8) |
| call_arg | callee: (const, 0x24548b36, 4) |
| call_arg | callee: (ram, 0x1468755, 8) |
| call_arg | callee: (const, 0xe280d08a, 4) |
| call_arg | callee: (ram, 0x145c14c, 8) |
| call_arg | callee: (ram, 0x145849c, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01458aac["FUN_01458aac"]
    FUN_0145a25c_caller["FUN_0145a25c"]
    FUN_0145a25c_caller --> FUN_01458aac
    FUN_014721bc_callee["FUN_014721bc"]
    FUN_01458aac -->|"call"| FUN_014721bc_callee
    FUN_01467b3c_callee["FUN_01467b3c"]
    FUN_01458aac -->|"call"| FUN_01467b3c_callee
    FUN_0145a5fc_callee["FUN_0145a5fc"]
    FUN_01458aac -->|"call"| FUN_0145a5fc_callee
    FUN_0147210c_callee["FUN_0147210c"]
    FUN_01458aac -->|"call"| FUN_0147210c_callee
    const_iterator__operator___callee["const_iterator::operator!="]
    FUN_01458aac -->|"call"| const_iterator__operator___callee
    FUN_0145fc3c_callee["FUN_0145fc3c"]
    FUN_01458aac -->|"call"| FUN_0145fc3c_callee
    None_callee[""]
    FUN_01458aac --->|"indirect"| None_callee
    None_callee[""]
    FUN_01458aac --->|"indirect"| None_callee
    FUN_0145fc3c_callee["FUN_0145fc3c"]
    FUN_01458aac -->|"call"| FUN_0145fc3c_callee
    FUN_0145c14c_callee["FUN_0145c14c"]
    FUN_01458aac -->|"call"| FUN_0145c14c_callee
    FUN_0145849c_callee["FUN_0145849c"]
    FUN_01458aac -->|"call"| FUN_0145849c_callee
    None_callee[""]
    FUN_01458aac --->|"indirect"| None_callee
    FUN_01468755_callee["FUN_01468755"]
    FUN_01458aac -->|"call"| FUN_01468755_callee
    None_callee[""]
    FUN_01458aac --->|"indirect"| None_callee
    FUN_0145c14c_callee["FUN_0145c14c"]
    FUN_01458aac -->|"call"| FUN_0145c14c_callee
    FUN_0145849c_callee["FUN_0145849c"]
    FUN_01458aac -->|"call"| FUN_0145849c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0145a25c` | `—` | `0x145a25c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_014721bc` | `—` | `0x14721bc` | `0x1458abe` | No | No |  |
| `FUN_01467b3c` | `—` | `0x1467b3c` | `0x1458ad6` | No | No |  |
| `FUN_0145a5fc` | `—` | `0x145a5fc` | `0x1458aee` | No | No |  |
| `FUN_0147210c` | `—` | `0x147210c` | `0x1458b06` | No | No |  |
| `const_iterator::operator!=` | `const_iterator` | `0x145fc8c` | `0x1458b0f` | No | No |  |
| `FUN_0145fc3c` | `—` | `0x145fc3c` | `0x1458b31` | No | No |  |
| `(const, 0x8bf28b14, 4)` | `—` | `(const, 0x8bf28b14, 4)` | `0x1458b37` | Yes | No |  |
| `(const, 0x8b047889, 4)` | `—` | `(const, 0x8b047889, 4)` | `0x1458b4c` | Yes | No |  |
| `FUN_0145fc3c` | `—` | `0x145fc3c` | `0x1458b5b` | No | No |  |
| `FUN_0145c14c` | `—` | `0x145c14c` | `0x1458b72` | No | No |  |
| `FUN_0145849c` | `—` | `0x145849c` | `0x1458b86` | No | No |  |
| `(const, 0x24548b36, 4)` | `—` | `(const, 0x24548b36, 4)` | `0x1458bba` | Yes | No |  |
| `FUN_01468755` | `—` | `0x1468755` | `0x1458bd5` | No | No |  |
| `(const, 0xe280d08a, 4)` | `—` | `(const, 0xe280d08a, 4)` | `0x1458c00` | Yes | No |  |
| `FUN_0145c14c` | `—` | `0x145c14c` | `0x1458c0b` | No | No |  |
| `FUN_0145849c` | `—` | `0x145849c` | `0x1458c1f` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145a2ca` | FUN_0145a25c | — | UNCONDITIONAL_CALL | Yes | Yes |
