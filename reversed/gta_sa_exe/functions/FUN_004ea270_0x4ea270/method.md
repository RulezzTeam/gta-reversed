# Function: `FUN_004ea270`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ea270` |
| **Signature** | `undefined FUN_004ea270(void)` |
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
    BB0["Block 0\n0x4ea270\n0x4ea276"]
    BB1["Block 1\n0x4ea280\n0x4ea283"]
    BB2["Block 2\n0x4ea286\n0x4ea2a2"]
    BB3["Block 3\n0x4ea2a5\n0x4ea2ad"]
    BB4["Block 4\n0x4ea2af\n0x4ea2af"]
    BB5["Block 5\n0x4ea2b1\n0x4ea2b6"]
    BB6["Block 6\n0x4ea2c8\n0x4ea2cb"]
    BB7["Block 7\n0x4ea2b8\n0x4ea2c2"]
    BB8["Block 8\n0x4ea2c4\n0x4ea2c6"]
    BB9["Block 9\n0x4ea278\n0x4ea27d"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB9
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB2
    BB8 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ea270 | 0x4ea276 | 0 | 2 |
| 1 | 0x4ea280 | 0x4ea283 | 1 | 1 |
| 2 | 0x4ea286 | 0x4ea2a2 | 2 | 1 |
| 3 | 0x4ea2a5 | 0x4ea2ad | 2 | 2 |
| 4 | 0x4ea2af | 0x4ea2af | 1 | 1 |
| 5 | 0x4ea2b1 | 0x4ea2b6 | 2 | 2 |
| 6 | 0x4ea2c8 | 0x4ea2cb | 1 | 0 |
| 7 | 0x4ea2b8 | 0x4ea2c2 | 1 | 2 |
| 8 | 0x4ea2c4 | 0x4ea2c6 | 1 | 1 |
| 9 | 0x4ea278 | 0x4ea27d | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `cVar3` | local | 3 |
| `iVar2` | local | 3 |
| `iVar4` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4e8e40, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4d9c10, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004ea270["FUN_004ea270"]
    FUN_004ea675_caller["FUN_004ea675"]
    FUN_004ea675_caller --> FUN_004ea270
    FUN_004e8e40_callee["FUN_004e8e40"]
    FUN_004ea270 -->|"call"| FUN_004e8e40_callee
    FUN_004d9c10_callee["FUN_004d9c10"]
    FUN_004ea270 -->|"call"| FUN_004d9c10_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004ea675` | `—` | `0x4ea675` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004e8e40` | `—` | `0x4e8e40` | `0x4ea278` | No | No |  |
| `FUN_004d9c10` | `—` | `0x4d9c10` | `0x4ea291` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ea6ca` | FUN_004ea675 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ea741` | FUN_004ea675 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ea818` | FUN_004ea675 | — | UNCONDITIONAL_CALL | Yes | Yes |
