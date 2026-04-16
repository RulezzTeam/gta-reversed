# Function: `FUN_004b98e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b98e0` |
| **Signature** | `undefined FUN_004b98e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x4b98e0\n0x4b9902"]
    BB1["Block 1\n0x4b9908\n0x4b9914"]
    BB2["Block 2\n0x4b991a\n0x4b992e"]
    BB3["Block 3\n0x4b99d3\n0x4b99d3"]
    BB4["Block 4\n0x4b99da\n0x4b99ea"]
    BB5["Block 5\n0x4b9934\n0x4b9955"]
    BB6["Block 6\n0x4b99bb\n0x4b99d0"]
    BB7["Block 7\n0x4b9957\n0x4b99b8"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"fallthrough"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b98e0 | 0x4b9902 | 0 | 2 |
| 1 | 0x4b9908 | 0x4b9914 | 1 | 2 |
| 2 | 0x4b991a | 0x4b992e | 1 | 2 |
| 3 | 0x4b99d3 | 0x4b99d3 | 2 | 1 |
| 4 | 0x4b99da | 0x4b99ea | 2 | 0 |
| 5 | 0x4b9934 | 0x4b9955 | 1 | 2 |
| 6 | 0x4b99bb | 0x4b99d0 | 1 | 0 |
| 7 | 0x4b9957 | 0x4b99b8 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `iVar3` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puStack_8` | local | 5 |
| `pvStack_c` | local | 7 |
| `uStack_4` | local | 6 |
| `uVar1` | local | 1 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x600ee0, 8) |
| call_arg | callee: (ram, 0x407180, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x684290, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004b98e0["FUN_004b98e0"]
    FUN_004c3876_caller["FUN_004c3876"]
    FUN_004c3876_caller --> FUN_004b98e0
    FUN_00600ee0_callee["FUN_00600ee0"]
    FUN_004b98e0 -->|"call"| FUN_00600ee0_callee
    FUN_00407180_callee["FUN_00407180"]
    FUN_004b98e0 -->|"call"| FUN_00407180_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004b98e0 -->|"call"| FUN_0061a5a0_callee
    FUN_00684290_callee["FUN_00684290"]
    FUN_004b98e0 -->|"call"| FUN_00684290_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c3876` | `—` | `0x4c3876` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00600ee0` | `—` | `0x600ee0` | `0x4b9927` | No | No |  |
| `FUN_00407180` | `—` | `0x407180` | `0x4b9938` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4b993f` | No | No |  |
| `FUN_00684290` | `—` | `0x684290` | `0x4b99a0` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c39ca` | FUN_004c3876 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_004b98e0 | — | READ | Yes | Yes |
