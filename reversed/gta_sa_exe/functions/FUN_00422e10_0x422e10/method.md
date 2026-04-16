# Function: `FUN_00422e10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x422e10` |
| **Signature** | `undefined FUN_00422e10(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x422e10\n0x422e3f"]
    BB1["Block 1\n0x422e46\n0x422e46"]
    BB2["Block 2\n0x422e41\n0x422e44"]
    BB3["Block 3\n0x422e49\n0x422f56"]
    BB4["Block 4\n0x422f6b\n0x422f70"]
    BB5["Block 5\n0x422f58\n0x422f6a"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x422e10 | 0x422e3f | 0 | 2 |
| 1 | 0x422e46 | 0x422e46 | 1 | 1 |
| 2 | 0x422e41 | 0x422e44 | 1 | 1 |
| 3 | 0x422e49 | 0x422f56 | 2 | 2 |
| 4 | 0x422f6b | 0x422f70 | 1 | 0 |
| 5 | 0x422f58 | 0x422f6a | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `fStack_38` | local | 2 |
| `fStack_3c` | local | 2 |
| `fStack_40` | local | 2 |
| `fStack_44` | local | 2 |
| `fStack_48` | local | 2 |
| `fStack_4c` | local | 2 |
| `fStack_50` | local | 2 |
| `fStack_54` | local | 2 |
| `fStack_58` | local | 2 |
| `fStack_60` | local | 3 |
| `fStack_64` | local | 3 |
| `fStack_68` | local | 3 |
| `fStack_6c` | local | 3 |
| `fStack_70` | local | 3 |
| `fStack_74` | local | 3 |
| `fVar3` | local | 3 |
| `fVar4` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `pfVar2` | local | 3 |
| `uStack_24` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | float |
| parameter | param_3 | float |
| parameter | param_4 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x63, 4) |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (const, 0x63, 4) |
| call_arg | callee: (ram, 0x56ba00, 8) |
| global_write | addr: (stack, 0x10, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00422e10["FUN_00422e10"]
    FUN_00422f80_caller["FUN_00422f80"]
    FUN_00422f80_caller --> FUN_00422e10
    None_callee[""]
    FUN_00422e10 -->|"call"| None_callee
    None_callee[""]
    FUN_00422e10 -->|"call"| None_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_00422e10 -->|"call"| FUN_0059c910_callee
    None_callee[""]
    FUN_00422e10 -->|"call"| None_callee
    None_callee[""]
    FUN_00422e10 -->|"call"| None_callee
    FUN_0056ba00_callee["FUN_0056ba00"]
    FUN_00422e10 -->|"call"| FUN_0056ba00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00422f80` | `—` | `0x422f80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x422e78` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x422e85` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x422e8b` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x422e97` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x422ec6` | No | No |  |
| `FUN_0056ba00` | `—` | `0x56ba00` | `0x422f4c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x422faa` | FUN_00422f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
