# Function: `FUN_00728cb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x728cb0` |
| **Signature** | `undefined FUN_00728cb0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x728cb0\n0x728cb8"]
    BB1["Block 1\n0x728cc0\n0x728ccf"]
    BB2["Block 2\n0x728cfd\n0x728d01"]
    BB3["Block 3\n0x728d03\n0x728d5f"]
    BB4["Block 4\n0x728cd1\n0x728cd6"]
    BB5["Block 5\n0x728cd8\n0x728cda"]
    BB6["Block 6\n0x728ce0\n0x728cf1"]
    BB7["Block 7\n0x728d60\n0x728d64"]
    BB8["Block 8\n0x728d66\n0x728d8a"]
    BB9["Block 9\n0x728d8f\n0x728d91"]
    BB10["Block 10\n0x728cf3\n0x728cf8"]
    BB11["Block 11\n0x728cfa\n0x728cfc"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB1
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x728cb0 | 0x728cb8 | 0 | 1 |
| 1 | 0x728cc0 | 0x728ccf | 2 | 2 |
| 2 | 0x728cfd | 0x728d01 | 1 | 2 |
| 3 | 0x728d03 | 0x728d5f | 1 | 0 |
| 4 | 0x728cd1 | 0x728cd6 | 1 | 2 |
| 5 | 0x728cd8 | 0x728cda | 2 | 1 |
| 6 | 0x728ce0 | 0x728cf1 | 2 | 2 |
| 7 | 0x728d60 | 0x728d64 | 1 | 2 |
| 8 | 0x728d66 | 0x728d8a | 1 | 1 |
| 9 | 0x728d8f | 0x728d91 | 2 | 0 |
| 10 | 0x728cf3 | 0x728cf8 | 1 | 2 |
| 11 | 0x728cfa | 0x728cfc | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 1 |
| `iVar4` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `puVar1` | local | 2 |
| `sVar2` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | undefined4 * |
| parameter | param_3 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x728b40, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x728c20, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00728cb0["FUN_00728cb0"]
    FUN_00729b7b_caller["FUN_00729b7b"]
    FUN_00729b7b_caller --> FUN_00728cb0
    FUN_00728b40_callee["FUN_00728b40"]
    FUN_00728cb0 -->|"call"| FUN_00728b40_callee
    FUN_00728c20_callee["FUN_00728c20"]
    FUN_00728cb0 -->|"call"| FUN_00728c20_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00729b7b` | `—` | `0x729b7b` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00728b40` | `—` | `0x728b40` | `0x728d77` | No | No |  |
| `FUN_00728c20` | `—` | `0x728c20` | `0x728d8a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x72a260` | FUN_00729b7b | — | UNCONDITIONAL_CALL | Yes | Yes |
