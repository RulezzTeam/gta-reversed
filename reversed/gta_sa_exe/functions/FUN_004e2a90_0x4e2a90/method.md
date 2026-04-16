# Function: `FUN_004e2a90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e2a90` |
| **Signature** | `undefined FUN_004e2a90(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x4e2a90\n0x4e2ac9"]
    BB1["Block 1\n0x4e2b3c\n0x4e2b47"]
    BB2["Block 2\n0x4e2b4e\n0x4e2b4e"]
    BB3["Block 3\n0x4e2b49\n0x4e2b4c"]
    BB4["Block 4\n0x4e2b51\n0x4e2b7c"]
    BB5["Block 5\n0x4e2acb\n0x4e2af8"]
    BB6["Block 6\n0x4e2aff\n0x4e2aff"]
    BB7["Block 7\n0x4e2afa\n0x4e2afd"]
    BB8["Block 8\n0x4e2b02\n0x4e2b3a"]
    BB9["Block 9\n0x4e2b81\n0x4e2ba8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB9
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e2a90 | 0x4e2ac9 | 0 | 2 |
| 1 | 0x4e2b3c | 0x4e2b47 | 1 | 2 |
| 2 | 0x4e2b4e | 0x4e2b4e | 1 | 1 |
| 3 | 0x4e2b49 | 0x4e2b4c | 1 | 1 |
| 4 | 0x4e2b51 | 0x4e2b7c | 2 | 1 |
| 5 | 0x4e2acb | 0x4e2af8 | 1 | 2 |
| 6 | 0x4e2aff | 0x4e2aff | 1 | 1 |
| 7 | 0x4e2afa | 0x4e2afd | 1 | 1 |
| 8 | 0x4e2b02 | 0x4e2b3a | 2 | 1 |
| 9 | 0x4e2b81 | 0x4e2ba8 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puStack_8` | local | 6 |
| `puVar2` | local | 6 |
| `pvStack_c` | local | 6 |
| `uStack_4` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4f28a0, 8) |
| call_arg | callee: (ram, 0x4f2cb0, 8) |
| call_arg | callee: (ram, 0x4f29a0, 8) |
| call_arg | callee: (ram, 0x4ef660, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004e2a90["FUN_004e2a90"]
    FUN_004e2ee0_caller["FUN_004e2ee0"]
    FUN_004e2ee0_caller --> FUN_004e2a90
    FUN_004f28a0_callee["FUN_004f28a0"]
    FUN_004e2a90 -->|"call"| FUN_004f28a0_callee
    FUN_004f2cb0_callee["FUN_004f2cb0"]
    FUN_004e2a90 -->|"call"| FUN_004f2cb0_callee
    FUN_004f29a0_callee["FUN_004f29a0"]
    FUN_004e2a90 -->|"call"| FUN_004f29a0_callee
    FUN_004ef660_callee["FUN_004ef660"]
    FUN_004e2a90 -->|"call"| FUN_004ef660_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004e2ee0` | `—` | `0x4e2ee0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004f28a0` | `—` | `0x4f28a0` | `0x4e2ae8` | No | No |  |
| `FUN_004f2cb0` | `—` | `0x4f2cb0` | `0x4e2b35` | No | No |  |
| `FUN_004f29a0` | `—` | `0x4f29a0` | `0x4e2b7c` | No | No |  |
| `FUN_004ef660` | `—` | `0x4ef660` | `0x4e2b90` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4e331f` | FUN_004e2ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
