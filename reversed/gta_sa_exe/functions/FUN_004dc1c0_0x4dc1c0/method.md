# Function: `FUN_004dc1c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4dc1c0` |
| **Signature** | `undefined FUN_004dc1c0(void)` |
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
    BB0["Block 0\n0x4dc1c0\n0x4dc1d5"]
    BB1["Block 1\n0x4dc1d7\n0x4dc1d7"]
    BB2["Block 2\n0x4dc1d9\n0x4dc1f2"]
    BB3["Block 3\n0x4dc1f4\n0x4dc1f4"]
    BB4["Block 4\n0x4dc1fa\n0x4dc1ff"]
    BB5["Block 5\n0x4dc215\n0x4dc223"]
    BB6["Block 6\n0x4dc201\n0x4dc20b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4dc1c0 | 0x4dc1d5 | 0 | 2 |
| 1 | 0x4dc1d7 | 0x4dc1d7 | 1 | 1 |
| 2 | 0x4dc1d9 | 0x4dc1f2 | 2 | 2 |
| 3 | 0x4dc1f4 | 0x4dc1f4 | 1 | 1 |
| 4 | 0x4dc1fa | 0x4dc1ff | 2 | 2 |
| 5 | 0x4dc215 | 0x4dc223 | 1 | 0 |
| 6 | 0x4dc201 | 0x4dc20b | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `BVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `nNumberOfBytesToRead` | local | 4 |
| `param_1` | param | 1 |
| `param_2` | param | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | typedef LPVOID void * |
| parameter | param_2 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x858098, 8) |
| call_arg | callee: (ram, 0x858094, 8) |
| call_arg | callee: (ram, 0x40233e, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004dc1c0["FUN_004dc1c0"]
    FUN_004e0a70_caller["FUN_004e0a70"]
    FUN_004e0a70_caller --> FUN_004dc1c0
    FUN_005032b0_caller["FUN_005032b0"]
    FUN_005032b0_caller --> FUN_004dc1c0
    None_callee[""]
    FUN_004dc1c0 -->|"call"| None_callee
    None_callee[""]
    FUN_004dc1c0 -->|"call"| None_callee
    FUN_0040233e_callee["FUN_0040233e"]
    FUN_004dc1c0 -->|"call"| FUN_0040233e_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004e0a70` | `—` | `0x4e0a70` |
| `FUN_005032b0` | `—` | `0x5032b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x858098` | `—` | `0x858098` | `0x4dc1ea` | No | No |  |
| `0x858094` | `—` | `0x858094` | `0x4dc1f4` | No | No |  |
| `FUN_0040233e` | `—` | `0x40233e` | `0x4dc20b` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4e0b9d` | FUN_004e0a70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5032c0` | FUN_005032b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50259d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dc32e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5032a3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
