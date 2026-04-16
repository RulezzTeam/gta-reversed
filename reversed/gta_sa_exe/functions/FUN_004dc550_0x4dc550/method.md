# Function: `FUN_004dc550`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4dc550` |
| **Signature** | `undefined FUN_004dc550(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x4dc550\n0x4dc55e"]
    BB1["Block 1\n0x4dc560\n0x4dc568"]
    BB2["Block 2\n0x4dc56e\n0x4dc573"]
    BB3["Block 3\n0x4dc585\n0x4dc58a"]
    BB4["Block 4\n0x4dc595\n0x4dc598"]
    BB5["Block 5\n0x4dc58c\n0x4dc58d"]
    BB6["Block 6\n0x4dc575\n0x4dc576"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4dc550 | 0x4dc55e | 0 | 2 |
| 1 | 0x4dc560 | 0x4dc568 | 1 | 1 |
| 2 | 0x4dc56e | 0x4dc573 | 2 | 2 |
| 3 | 0x4dc585 | 0x4dc58a | 1 | 2 |
| 4 | 0x4dc595 | 0x4dc598 | 1 | 0 |
| 5 | 0x4dc58c | 0x4dc58d | 1 | 0 |
| 6 | 0x4dc575 | 0x4dc576 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | byte |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x10000058, 4) |
| call_arg | callee: (ram, 0x858078, 8) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004dc550["FUN_004dc550"]
    None_callee[""]
    FUN_004dc550 -->|"call"| None_callee
    _free_callee["_free"]
    FUN_004dc550 -->|"call"| _free_callee
    _free_callee["_free"]
    FUN_004dc550 -->|"call"| _free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x858078` | `—` | `0x858078` | `0x4dc568` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x4dc576` | No | Yes | _free |
| `_free` | `—` | `0x8214bd` | `0x4dc58d` | No | Yes | _free |
