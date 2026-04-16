# Function: `FUN_0059a840`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59a840` |
| **Signature** | `undefined FUN_0059a840(void)` |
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
    BB0["Block 0\n0x59a840\n0x59a8c2"]
    BB1["Block 1\n0x59a965\n0x59a9a1"]
    BB2["Block 2\n0x59a9dc\n0x59a9fa"]
    BB3["Block 3\n0x59a9a3\n0x59a9da"]
    BB4["Block 4\n0x59a8c8\n0x59a8fc"]
    BB5["Block 5\n0x59a93d\n0x59a960"]
    BB6["Block 6\n0x59a9fc\n0x59aa08"]
    BB7["Block 7\n0x59a8fe\n0x59a938"]
    BB8["Block 8\n0x59aa0e\n0x59aa11"]
    BB9["Block 9\n0x59aa13\n0x59aa23"]
    BB10["Block 10\n0x59aa25\n0x59aa2e"]
    BB11["Block 11\n0x59aa30\n0x59aa36"]
    BB12["Block 12\n0x59aa38\n0x59aa3b"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB6
    BB3 -->|"fallthrough"| BB8
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59a840 | 0x59a8c2 | 0 | 2 |
| 1 | 0x59a965 | 0x59a9a1 | 1 | 2 |
| 2 | 0x59a9dc | 0x59a9fa | 1 | 1 |
| 3 | 0x59a9a3 | 0x59a9da | 1 | 1 |
| 4 | 0x59a8c8 | 0x59a8fc | 1 | 2 |
| 5 | 0x59a93d | 0x59a960 | 1 | 1 |
| 6 | 0x59a9fc | 0x59aa08 | 2 | 1 |
| 7 | 0x59a8fe | 0x59a938 | 1 | 1 |
| 8 | 0x59aa0e | 0x59aa11 | 3 | 2 |
| 9 | 0x59aa13 | 0x59aa23 | 1 | 1 |
| 10 | 0x59aa25 | 0x59aa2e | 2 | 2 |
| 11 | 0x59aa30 | 0x59aa36 | 1 | 1 |
| 12 | 0x59aa38 | 0x59aa3b | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `afStack_24` | local | 1 |
| `fStack_10` | local | 1 |
| `fStack_14` | local | 1 |
| `fStack_4` | local | 1 |
| `fStack_8` | local | 1 |
| `fStack_c` | local | 1 |
| `fVar3` | local | 1 |
| `fVar8` | local | 5 |
| `fVar9` | local | 11 |
| `iVar1` | local | 2 |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `uVar4` | local | 1 |
| `uVar5` | local | 1 |
| `uVar6` | local | 1 |
| `uVar7` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | uint |
| parameter | param_3 | float * |
| parameter | param_2 | float * |
| parameter | param_1 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x66, 4) |
| global_write | addr: (stack, 0x4, 4) |
| call_arg | callee: (const, 0x66, 4) |
| global_write | addr: (stack, 0x8, 4) |
| call_arg | callee: (const, 0x66, 4) |
| global_write | addr: (stack, 0xc, 4) |
| call_arg | callee: (const, 0x66, 4) |
| global_write | addr: (stack, 0x4, 4) |
| call_arg | callee: (const, 0x66, 4) |
| global_write | addr: (stack, 0x4, 4) |
| call_arg | callee: (const, 0x66, 4) |
| global_write | addr: (stack, 0x8, 4) |
| call_arg | callee: (const, 0x66, 4) |
| global_write | addr: (stack, 0xc, 4) |
| call_arg | callee: (const, 0x66, 4) |
| global_write | addr: (stack, 0x4, 4) |
| call_arg | callee: (const, 0x66, 4) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (stack, 0xc, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0059a840["FUN_0059a840"]
    FUN_005df560_caller["FUN_005df560"]
    FUN_005df560_caller --> FUN_0059a840
    None_callee[""]
    FUN_0059a840 -->|"call"| None_callee
    None_callee[""]
    FUN_0059a840 -->|"call"| None_callee
    None_callee[""]
    FUN_0059a840 -->|"call"| None_callee
    None_callee[""]
    FUN_0059a840 -->|"call"| None_callee
    None_callee[""]
    FUN_0059a840 -->|"call"| None_callee
    None_callee[""]
    FUN_0059a840 -->|"call"| None_callee
    None_callee[""]
    FUN_0059a840 -->|"call"| None_callee
    None_callee[""]
    FUN_0059a840 -->|"call"| None_callee
    None_callee[""]
    FUN_0059a840 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005df560` | `—` | `0x5df560` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x59a909` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x59a91d` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x59a934` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x59a955` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x59a9b3` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x59a9c9` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x59a9d6` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x59a9eb` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x59a9fc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5df680` | FUN_005df560 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5df7f9` | FUN_005df560 | — | UNCONDITIONAL_CALL | Yes | Yes |
