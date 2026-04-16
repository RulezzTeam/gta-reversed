# Function: `FUN_005c9c60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c9c60` |
| **Signature** | `undefined FUN_005c9c60(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x5c9c60\n0x5c9c97"]
    BB1["Block 1\n0x5c9c9b\n0x5c9ca5"]
    BB2["Block 2\n0x5c9ca7\n0x5c9caa"]
    BB3["Block 3\n0x5c9cb0\n0x5c9cc2"]
    BB4["Block 4\n0x5c9cc4\n0x5c9cd5"]
    BB5["Block 5\n0x5c9cd7\n0x5c9cd7"]
    BB6["Block 6\n0x5c9cdb\n0x5c9cde"]
    BB7["Block 7\n0x5c9c99\n0x5c9c9a"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB7
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5c9c60 | 0x5c9c97 | 0 | 2 |
| 1 | 0x5c9c9b | 0x5c9ca5 | 1 | 2 |
| 2 | 0x5c9ca7 | 0x5c9caa | 1 | 1 |
| 3 | 0x5c9cb0 | 0x5c9cc2 | 2 | 2 |
| 4 | 0x5c9cc4 | 0x5c9cd5 | 2 | 2 |
| 5 | 0x5c9cd7 | 0x5c9cd7 | 1 | 1 |
| 6 | 0x5c9cdb | 0x5c9cde | 2 | 0 |
| 7 | 0x5c9c99 | 0x5c9c9a | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar3` | local | 4 |
| `puVar4` | local | 3 |
| `uVar2` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005c9c60["FUN_005c9c60"]
    None_callee[""]
    FUN_005c9c60 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c9c8f` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5c9d04` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
