# Function: `FUN_00631730`

| Property | Value |
| -------- | ----- |
| **Address** | `0x631730` |
| **Signature** | `undefined FUN_00631730(void)` |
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
    BB0["Block 0\n0x631730\n0x631738"]
    BB1["Block 1\n0x63173a\n0x63173f"]
    BB2["Block 2\n0x631741\n0x63175c"]
    BB3["Block 3\n0x631775\n0x63177e"]
    BB4["Block 4\n0x631782\n0x631786"]
    BB5["Block 5\n0x63175e\n0x631772"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x631730 | 0x631738 | 0 | 2 |
| 1 | 0x63173a | 0x63173f | 1 | 2 |
| 2 | 0x631741 | 0x63175c | 1 | 2 |
| 3 | 0x631775 | 0x63177e | 1 | 1 |
| 4 | 0x631782 | 0x631786 | 3 | 0 |
| 5 | 0x63175e | 0x631772 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d3990, 8) |
| call_arg | callee: (ram, 0x4087e0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x4d3fb0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00631730["FUN_00631730"]
    FUN_004d3990_callee["FUN_004d3990"]
    FUN_00631730 -->|"call"| FUN_004d3990_callee
    FUN_004087e0_callee["FUN_004087e0"]
    FUN_00631730 -->|"call"| FUN_004087e0_callee
    FUN_004d3fb0_callee["FUN_004d3fb0"]
    FUN_00631730 -->|"call"| FUN_004d3fb0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d3990` | `—` | `0x4d3990` | `0x631746` | No | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x631766` | No | No |  |
| `FUN_004d3fb0` | `—` | `0x4d3fb0` | `0x631776` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86df88` | — | — | DATA | No | Yes |
