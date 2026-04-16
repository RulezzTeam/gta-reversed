# Function: `FUN_0080c470`

| Property | Value |
| -------- | ----- |
| **Address** | `0x80c470` |
| **Signature** | `undefined FUN_0080c470(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x80c470\n0x80c48b"]
    BB1["Block 1\n0x80c48e\n0x80c494"]
    BB2["Block 2\n0x80c496\n0x80c496"]
    BB3["Block 3\n0x80c49d\n0x80c4a8"]
    BB4["Block 4\n0x80c4b5\n0x80c4b5"]
    BB5["Block 5\n0x80c4aa\n0x80c4b3"]
    BB6["Block 6\n0x80c4b7\n0x80c4bf"]
    BB7["Block 7\n0x80c4c5\n0x80c4cf"]
    BB8["Block 8\n0x80c4d2\n0x80c512"]
    BB9["Block 9\n0x80c514\n0x80c514"]
    BB10["Block 10\n0x80c514\n0x80c514"]
    BB11["Block 11\n0x80c516\n0x80c51f"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB3
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB1
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x80c470 | 0x80c48b | 0 | 2 |
| 1 | 0x80c48e | 0x80c494 | 2 | 2 |
| 2 | 0x80c496 | 0x80c496 | 1 | 1 |
| 3 | 0x80c49d | 0x80c4a8 | 2 | 2 |
| 4 | 0x80c4b5 | 0x80c4b5 | 1 | 1 |
| 5 | 0x80c4aa | 0x80c4b3 | 1 | 1 |
| 6 | 0x80c4b7 | 0x80c4bf | 2 | 2 |
| 7 | 0x80c4c5 | 0x80c4cf | 2 | 2 |
| 8 | 0x80c4d2 | 0x80c512 | 2 | 1 |
| 9 | 0x80c514 | 0x80c514 | 2 | 2 |
| 10 | 0x80c514 | 0x80c514 | 1 | 1 |
| 11 | 0x80c516 | 0x80c51f | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar5` | local | 3 |
| `iVar9` | local | 4 |
| `param_1` | param | 1 |
| `puVar10` | local | 3 |
| `uVar1` | local | 1 |
| `uVar2` | local | 1 |
| `uVar3` | local | 3 |
| `uVar4` | local | 1 |
| `uVar6` | local | 3 |
| `uVar7` | local | 4 |
| `uVar8` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6f00, 4) |
| call_arg | callee: (ram, 0x801980, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (register, 0x1c, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0080c470["FUN_0080c470"]
    FUN_007f44c0_caller["FUN_007f44c0"]
    FUN_007f44c0_caller --> FUN_0080c470
    FUN_007f4690_caller["FUN_007f4690"]
    FUN_007f4690_caller --> FUN_0080c470
    FUN_00800c80_caller["FUN_00800c80"]
    FUN_00800c80_caller --> FUN_0080c470
    FUN_00801980_callee["FUN_00801980"]
    FUN_0080c470 -->|"call"| FUN_00801980_callee
    None_callee[""]
    FUN_0080c470 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007f44c0` | `—` | `0x7f44c0` |
| `FUN_007f4690` | `—` | `0x7f4690` |
| `FUN_00800c80` | `—` | `0x800c80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00801980` | `—` | `0x801980` | `0x80c4e0` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x80c4fb` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x800cf7` | FUN_00800c80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f459c` | FUN_007f44c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f497c` | FUN_007f4690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f4a28` | FUN_007f4690 | — | UNCONDITIONAL_CALL | Yes | Yes |
