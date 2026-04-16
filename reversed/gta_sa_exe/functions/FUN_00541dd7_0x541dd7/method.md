# Function: `FUN_00541dd7`

| Property | Value |
| -------- | ----- |
| **Address** | `0x541dd7` |
| **Signature** | `undefined FUN_00541dd7(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x541dd7\n0x541e26"]
    BB1["Block 1\n0x541e2b\n0x541e2b"]
    BB2["Block 2\n0x541e2d\n0x541e37"]
    BB3["Block 3\n0x541e3c\n0x541e3c"]
    BB4["Block 4\n0x541e3e\n0x541e40"]
    BB5["Block 5\n0x541e3c\n0x541e3c"]
    BB6["Block 6\n0x541e2b\n0x541e2b"]
    BB0 -->|"fallthrough"| BB6
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB6
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB5
    BB6 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x541dd7 | 0x541e26 | 0 | 1 |
| 1 | 0x541e2b | 0x541e2b | 2 | 2 |
| 2 | 0x541e2d | 0x541e37 | 1 | 1 |
| 3 | 0x541e3c | 0x541e3c | 2 | 2 |
| 4 | 0x541e3e | 0x541e40 | 1 | 0 |
| 5 | 0x541e3c | 0x541e3c | 1 | 1 |
| 6 | 0x541e2b | 0x541e2b | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 6 |
| `puVar2` | local | 6 |
| `puVar3` | local | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53f3c0, 8) |
| call_arg | callee: (ram, 0x746a10, 8) |
| call_arg | callee: (ram, 0x52dd90, 8) |
| call_arg | callee: (ram, 0x531140, 8) |
| call_arg | callee: (ram, 0x5314a0, 8) |
| call_arg | callee: (ram, 0x541c40, 8) |
| call_arg | callee: (ram, 0x541c40, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00541dd7["FUN_00541dd7"]
    FUN_0040380d_caller["FUN_0040380d"]
    FUN_0040380d_caller --> FUN_00541dd7
    FUN_0053f3c0_callee["FUN_0053f3c0"]
    FUN_00541dd7 -->|"call"| FUN_0053f3c0_callee
    FUN_00746a10_callee["FUN_00746a10"]
    FUN_00541dd7 -->|"call"| FUN_00746a10_callee
    FUN_0052dd90_callee["FUN_0052dd90"]
    FUN_00541dd7 -->|"call"| FUN_0052dd90_callee
    FUN_00531140_callee["FUN_00531140"]
    FUN_00541dd7 -->|"call"| FUN_00531140_callee
    FUN_005314a0_callee["FUN_005314a0"]
    FUN_00541dd7 -->|"call"| FUN_005314a0_callee
    FUN_00541c40_callee["FUN_00541c40"]
    FUN_00541dd7 -->|"call"| FUN_00541c40_callee
    FUN_00541c40_callee["FUN_00541c40"]
    FUN_00541dd7 -->|"call"| FUN_00541c40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040380d` | `—` | `0x40380d` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0053f3c0` | `—` | `0x53f3c0` | `0x541dd7` | No | No |  |
| `FUN_00746a10` | `—` | `0x746a10` | `0x541dde` | No | No |  |
| `FUN_0052dd90` | `—` | `0x52dd90` | `0x541deb` | No | No |  |
| `FUN_00531140` | `—` | `0x531140` | `0x541df5` | No | No |  |
| `FUN_005314a0` | `—` | `0x5314a0` | `0x541dff` | No | No |  |
| `FUN_00541c40` | `—` | `0x541c40` | `0x541e0b` | No | No |  |
| `FUN_00541c40` | `—` | `0x541c40` | `0x541e17` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x403812` | FUN_0040380d | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x53f3c0` | FUN_0053f3c0 | FUN_00541dd7 | — | UNCONDITIONAL_CALL | No | Yes |
