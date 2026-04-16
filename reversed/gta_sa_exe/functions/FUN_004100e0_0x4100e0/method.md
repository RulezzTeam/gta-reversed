# Function: `FUN_004100e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4100e0` |
| **Signature** | `undefined FUN_004100e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x4100e0\n0x4101ae"]
    BB1["Block 1\n0x4101be\n0x4101ed"]
    BB2["Block 2\n0x4101ef\n0x4101fe"]
    BB3["Block 3\n0x410200\n0x41022c"]
    BB4["Block 4\n0x41022e\n0x41026f"]
    BB5["Block 5\n0x410272\n0x41029b"]
    BB6["Block 6\n0x41029d\n0x4102de"]
    BB7["Block 7\n0x4102e1\n0x4102e9"]
    BB8["Block 8\n0x4101b4\n0x4101bb"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4100e0 | 0x4101ae | 0 | 2 |
| 1 | 0x4101be | 0x4101ed | 1 | 2 |
| 2 | 0x4101ef | 0x4101fe | 1 | 2 |
| 3 | 0x410200 | 0x41022c | 1 | 2 |
| 4 | 0x41022e | 0x41026f | 1 | 1 |
| 5 | 0x410272 | 0x41029b | 2 | 2 |
| 6 | 0x41029d | 0x4102de | 1 | 1 |
| 7 | 0x4102e1 | 0x4102e9 | 2 | 0 |
| 8 | 0x4101b4 | 0x4101bb | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 3 |
| `fVar2` | local | 3 |
| `fVar3` | local | 2 |
| `fVar4` | local | 3 |
| `fVar5` | local | 4 |
| `fVar6` | local | 1 |
| `fVar7` | local | 1 |
| `fVar8` | local | 1 |
| `fVar9` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float * |
| parameter | param_1 | float * |
| parameter | param_4 | float * |
| parameter | param_3 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x59c910, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |
| global_write | addr: (stack, 0x10, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x10, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x10, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x10, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004100e0["FUN_004100e0"]
    FUN_00606580_caller["FUN_00606580"]
    FUN_00606580_caller --> FUN_004100e0
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_004100e0 -->|"call"| FUN_0059c910_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00606580` | `—` | `0x606580` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059c910` | `—` | `0x59c910` | `0x41014e` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6066ec` | FUN_00606580 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b6914` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
