# Function: `FUN_004d7aa0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d7aa0` |
| **Signature** | `undefined FUN_004d7aa0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x4d7aa0\n0x4d7ab4"]
    BB1["Block 1\n0x4d7aba\n0x4d7abf"]
    BB2["Block 2\n0x4d7ac1\n0x4d7ac8"]
    BB3["Block 3\n0x4d7aca\n0x4d7ae3"]
    BB4["Block 4\n0x4d7ae5\n0x4d7b0b"]
    BB5["Block 5\n0x4d7b0d\n0x4d7b2b"]
    BB6["Block 6\n0x4d7b2d\n0x4d7b2d"]
    BB7["Block 7\n0x4d7b2f\n0x4d7b35"]
    BB8["Block 8\n0x4d7b37\n0x4d7b3a"]
    BB9["Block 9\n0x4d7b3d\n0x4d7b41"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d7aa0 | 0x4d7ab4 | 0 | 2 |
| 1 | 0x4d7aba | 0x4d7abf | 1 | 2 |
| 2 | 0x4d7ac1 | 0x4d7ac8 | 1 | 2 |
| 3 | 0x4d7aca | 0x4d7ae3 | 1 | 2 |
| 4 | 0x4d7ae5 | 0x4d7b0b | 1 | 2 |
| 5 | 0x4d7b0d | 0x4d7b2b | 1 | 2 |
| 6 | 0x4d7b2d | 0x4d7b2d | 1 | 1 |
| 7 | 0x4d7b2f | 0x4d7b35 | 3 | 2 |
| 8 | 0x4d7b37 | 0x4d7b3a | 1 | 1 |
| 9 | 0x4d7b3d | 0x4d7b41 | 6 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `in_ECX` | local | 1 |
| `param_2` | param | 7 |
| `piStack_20` | local | 5 |
| `piVar1` | local | 1 |
| `puStack_10` | local | 6 |
| `puStack_14` | local | 6 |
| `puStack_1c` | local | 5 |
| `puStack_2c` | local | 5 |
| `puStack_c` | local | 6 |
| `uStack_18` | local | 7 |
| `uStack_24` | local | 5 |
| `uStack_28` | local | 5 |
| `uVar3` | local | 5 |
| `unaff_BL` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004d7aa0["FUN_004d7aa0"]
    FUN_004d8da0_caller["FUN_004d8da0"]
    FUN_004d8da0_caller --> FUN_004d7aa0
    None_callee[""]
    FUN_004d7aa0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004d7aa0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004d7aa0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004d7aa0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004d8da0` | `—` | `0x4d8da0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4d7adf` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4d7b06` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4d7b26` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4d7b3a` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d8df2` | FUN_004d8da0 | — | UNCONDITIONAL_CALL | Yes | Yes |
