# Function: `FUN_00406b70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x406b70` |
| **Signature** | `undefined FUN_00406b70(void)` |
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
    BB0["Block 0\n0x406b70\n0x406b80"]
    BB1["Block 1\n0x406b85\n0x406b85"]
    BB2["Block 2\n0x406b85\n0x406b85"]
    BB3["Block 3\n0x406b90\n0x406b9c"]
    BB4["Block 4\n0x406b9e\n0x406bc6"]
    BB5["Block 5\n0x406bc8\n0x406bc8"]
    BB6["Block 6\n0x406bcd\n0x406c5d"]
    BB7["Block 7\n0x406c5f\n0x406c73"]
    BB8["Block 8\n0x406c78\n0x406c8a"]
    BB0 -->|"fallthrough"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x406b70 | 0x406b80 | 0 | 1 |
| 1 | 0x406b85 | 0x406b85 | 2 | 2 |
| 2 | 0x406b85 | 0x406b85 | 1 | 1 |
| 3 | 0x406b90 | 0x406b9c | 2 | 2 |
| 4 | 0x406b9e | 0x406bc6 | 1 | 2 |
| 5 | 0x406bc8 | 0x406bc8 | 1 | 1 |
| 6 | 0x406bcd | 0x406c5d | 2 | 2 |
| 7 | 0x406c5f | 0x406c73 | 1 | 1 |
| 8 | 0x406c78 | 0x406c8a | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 4 |
| `param_1` | param | 1 |
| `puVar4` | local | 3 |
| `puVar5` | local | 3 |
| `uStack_10` | local | 2 |
| `uVar1` | local | 3 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x8, 4) |
| call_arg | callee: (ram, 0x8580c0, 8) |
| call_arg | callee: (ram, 0x72f4c0, 8) |
| call_arg | callee: (ram, 0x85809c, 8) |
| call_arg | callee: (ram, 0x8580b8, 8) |
| call_arg | callee: (ram, 0x4067b0, 8) |
| call_arg | callee: (ram, 0x406a20, 8) |
| call_arg | callee: (ram, 0x406690, 8) |
| call_arg | callee: (ram, 0x4068f0, 8) |
| call_arg | callee: (ram, 0x72f4f0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00406b70["FUN_00406b70"]
    FUN_0053bb50_caller["FUN_0053bb50"]
    FUN_0053bb50_caller --> FUN_00406b70
    None_callee[""]
    FUN_00406b70 -->|"call"| None_callee
    FUN_0072f4c0_callee["FUN_0072f4c0"]
    FUN_00406b70 -->|"call"| FUN_0072f4c0_callee
    None_callee[""]
    FUN_00406b70 -->|"call"| None_callee
    None_callee[""]
    FUN_00406b70 -->|"call"| None_callee
    thunk_FUN_01564a90_callee["thunk_FUN_01564a90"]
    FUN_00406b70 -->|"call"| thunk_FUN_01564a90_callee
    thunk_FUN_0156c2c0_callee["thunk_FUN_0156c2c0"]
    FUN_00406b70 -->|"call"| thunk_FUN_0156c2c0_callee
    FUN_00406690_callee["FUN_00406690"]
    FUN_00406b70 -->|"call"| FUN_00406690_callee
    FUN_004068f0_callee["FUN_004068f0"]
    FUN_00406b70 -->|"call"| FUN_004068f0_callee
    FUN_0072f4f0_callee["FUN_0072f4f0"]
    FUN_00406b70 -->|"call"| FUN_0072f4f0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053bb50` | `—` | `0x53bb50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8580c0` | `—` | `0x8580c0` | `0x406bb4` | No | No |  |
| `FUN_0072f4c0` | `—` | `0x72f4c0` | `0x406bf4` | No | No |  |
| `0x85809c` | `—` | `0x85809c` | `0x406c00` | No | No |  |
| `0x8580b8` | `—` | `0x8580b8` | `0x406c22` | No | No |  |
| `thunk_FUN_01564a90` | `—` | `0x4067b0` | `0x406c34` | No | Yes | FUN_01564a90 |
| `thunk_FUN_0156c2c0` | `—` | `0x406a20` | `0x406c40` | No | Yes | FUN_0156c2c0 |
| `FUN_00406690` | `—` | `0x406690` | `0x406c4a` | No | No |  |
| `FUN_004068f0` | `—` | `0x4068f0` | `0x406c78` | No | No |  |
| `FUN_0072f4f0` | `—` | `0x72f4f0` | `0x406c7e` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53bb61` | FUN_0053bb50 | — | UNCONDITIONAL_CALL | Yes | Yes |
