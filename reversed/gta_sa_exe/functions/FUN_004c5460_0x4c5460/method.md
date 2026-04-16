# Function: `FUN_004c5460`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c5460` |
| **Signature** | `undefined FUN_004c5460(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x4c5460\n0x4c546e"]
    BB1["Block 1\n0x4c546e\n0x4c546e"]
    BB2["Block 2\n0x4c5473\n0x4c5477"]
    BB3["Block 3\n0x4c5479\n0x4c54a6"]
    BB4["Block 4\n0x4c54a8\n0x4c54b2"]
    BB5["Block 5\n0x4c54b5\n0x4c54bf"]
    BB6["Block 6\n0x4c54c2\n0x4c54c7"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c5460 | 0x4c546e | 0 | 1 |
| 1 | 0x4c546e | 0x4c546e | 2 | 2 |
| 2 | 0x4c5473 | 0x4c5477 | 1 | 2 |
| 3 | 0x4c5479 | 0x4c54a6 | 1 | 2 |
| 4 | 0x4c54a8 | 0x4c54b2 | 1 | 1 |
| 5 | 0x4c54b5 | 0x4c54bf | 3 | 1 |
| 6 | 0x4c54c2 | 0x4c54c7 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_4` | local | 3 |
| `iStack_8` | local | 3 |
| `iVar2` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 3 |
| `piVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f0dc0, 8) |
| call_arg | callee: (ram, 0x732a00, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004c5460["FUN_004c5460"]
    FUN_004c95c0_caller["FUN_004c95c0"]
    FUN_004c95c0_caller --> FUN_004c5460
    FUN_007f0dc0_callee["FUN_007f0dc0"]
    FUN_004c5460 -->|"call"| FUN_007f0dc0_callee
    FUN_00732a00_callee["FUN_00732a00"]
    FUN_004c5460 -->|"call"| FUN_00732a00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c95c0` | `—` | `0x4c95c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f0dc0` | `—` | `0x7f0dc0` | `0x4c5498` | No | No |  |
| `FUN_00732a00` | `—` | `0x732a00` | `0x4c54ad` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c962a` | FUN_004c95c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c7355` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
