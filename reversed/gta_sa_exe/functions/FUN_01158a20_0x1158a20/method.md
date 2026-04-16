# Function: `FUN_01158a20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1158a20` |
| **Signature** | `undefined FUN_01158a20(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x1158a20\n0x1158a3b"]
    BB1["Block 1\n0x1158a3f\n0x1158a3f"]
    BB2["Block 2\n0x1158a41\n0x1158a75"]
    BB3["Block 3\n0x1158a77\n0x1158a77"]
    BB4["Block 4\n0x1158a7c\n0x1158a80"]
    BB5["Block 5\n0x1158a3f\n0x1158a3f"]
    BB0 -->|"fallthrough"| BB5
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB5 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1158a20 | 0x1158a3b | 0 | 1 |
| 1 | 0x1158a3f | 0x1158a3f | 2 | 2 |
| 2 | 0x1158a41 | 0x1158a75 | 1 | 2 |
| 3 | 0x1158a77 | 0x1158a77 | 1 | 1 |
| 4 | 0x1158a7c | 0x1158a80 | 2 | 0 |
| 5 | 0x1158a3f | 0x1158a3f | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 4 |
| `param_1` | param | 1 |
| `puVar3` | local | 3 |
| `uStack_10c` | local | 2 |
| `uVar1` | local | 3 |
| `uVar4` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x155783a, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01158a20["FUN_01158a20"]
    FUN_01158c50_caller["FUN_01158c50"]
    FUN_01158c50_caller --> FUN_01158a20
    None_callee[""]
    FUN_01158a20 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01158c50` | `—` | `0x1158c50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x155783a, 4)` | `—` | `(ram, 0x155783a, 4)` | `0x1158a68` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1158ca8` | FUN_01158c50 | — | UNCONDITIONAL_CALL | Yes | Yes |
