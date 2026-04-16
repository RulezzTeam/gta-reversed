# Function: `FUN_00836f1e`

| Property | Value |
| -------- | ----- |
| **Address** | `0x836f1e` |
| **Signature** | `undefined FUN_00836f1e(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x836f1e\n0x836f3d"]
    BB1["Block 1\n0x836f3f\n0x836f53"]
    BB2["Block 2\n0x836f55\n0x836f5d"]
    BB3["Block 3\n0x836f5f\n0x836f61"]
    BB4["Block 4\n0x836f63\n0x836f69"]
    BB5["Block 5\n0x836f6b\n0x836f97"]
    BB6["Block 6\n0x836f99\n0x836fb9"]
    BB7["Block 7\n0x836f9d\n0x836fb9"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x836f1e | 0x836f3d | 0 | 2 |
| 1 | 0x836f3f | 0x836f53 | 1 | 2 |
| 2 | 0x836f55 | 0x836f5d | 1 | 2 |
| 3 | 0x836f5f | 0x836f61 | 1 | 2 |
| 4 | 0x836f63 | 0x836f69 | 2 | 2 |
| 5 | 0x836f6b | 0x836f97 | 2 | 2 |
| 6 | 0x836f99 | 0x836fb9 | 2 | 0 |
| 7 | 0x836f9d | 0x836fb9 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `BVar1` | local | 2 |
| `CStack_c` | local | 9 |
| `DVar2` | local | 2 |
| `bStack_113` | local | 3 |
| `bStack_114` | local | 3 |
| `param_1` | param | 1 |
| `uStack_8` | local | 8 |
| `uStack_9` | local | 8 |
| `uStack_a` | local | 8 |
| `uStack_b` | local | 8 |
| `uVar3` | local | 1 |
| `unaff_retaddr` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | typedef LPCSTR CHAR * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x85824c, 8) |
| call_arg | callee: (ram, 0x858244, 8) |
| call_arg | callee: (ram, 0x8370d0, 8) |
| call_arg | callee: (ram, 0x858234, 8) |
| call_arg | callee: (ram, 0x858094, 8) |
| call_arg | callee: (ram, 0x82b193, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00836f1e["FUN_00836f1e"]
    FUN_00538860_caller["FUN_00538860"]
    FUN_00538860_caller --> FUN_00836f1e
    FUN_00538746_caller["FUN_00538746"]
    FUN_00538746_caller --> FUN_00836f1e
    FUN_005387d0_caller["FUN_005387d0"]
    FUN_005387d0_caller --> FUN_00836f1e
    None_callee[""]
    FUN_00836f1e -->|"call"| None_callee
    None_callee[""]
    FUN_00836f1e -->|"call"| None_callee
    __mbctoupper_callee["__mbctoupper"]
    FUN_00836f1e -->|"call"| __mbctoupper_callee
    None_callee[""]
    FUN_00836f1e -->|"call"| None_callee
    None_callee[""]
    FUN_00836f1e -->|"call"| None_callee
    __dosmaperr_callee["__dosmaperr"]
    FUN_00836f1e -->|"call"| __dosmaperr_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00538860` | `—` | `0x538860` |
| `FUN_00538746` | `—` | `0x538746` |
| `FUN_005387d0` | `—` | `0x5387d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x85824c` | `—` | `0x85824c` | `0x836f35` | No | No |  |
| `0x858244` | `—` | `0x858244` | `0x836f4b` | No | No |  |
| `__mbctoupper` | `—` | `0x8370d0` | `0x836f73` | No | No |  |
| `0x858234` | `—` | `0x858234` | `0x836f8f` | No | No |  |
| `0x858094` | `—` | `0x858094` | `0x836f9d` | No | No |  |
| `__dosmaperr` | `—` | `0x82b193` | `0x836fa4` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53887f` | FUN_00538860 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x538851` | FUN_005387d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5387c1` | FUN_00538746 | — | UNCONDITIONAL_CALL | Yes | Yes |
