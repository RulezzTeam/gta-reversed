# Function: `FUN_00402a36`

| Property | Value |
| -------- | ----- |
| **Address** | `0x402a36` |
| **Signature** | `undefined FUN_00402a36(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x402a36\n0x402a43"]
    BB1["Block 1\n0x402aed\n0x402af2"]
    BB2["Block 2\n0x402a49\n0x402a68"]
    BB3["Block 3\n0x402a6e\n0x402ab8"]
    BB4["Block 4\n0x402aba\n0x402ac6"]
    BB5["Block 5\n0x402ac8\n0x402ad4"]
    BB6["Block 6\n0x402add\n0x402aeb"]
    BB7["Block 7\n0x402af4\n0x402b00"]
    BB8["Block 8\n0x402ad6\n0x402adb"]
    BB9["Block 9\n0x402b02\n0x402b08"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB9
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x402a36 | 0x402a43 | 0 | 2 |
| 1 | 0x402aed | 0x402af2 | 1 | 1 |
| 2 | 0x402a49 | 0x402a68 | 1 | 2 |
| 3 | 0x402a6e | 0x402ab8 | 1 | 2 |
| 4 | 0x402aba | 0x402ac6 | 1 | 2 |
| 5 | 0x402ac8 | 0x402ad4 | 1 | 2 |
| 6 | 0x402add | 0x402aeb | 3 | 1 |
| 7 | 0x402af4 | 0x402b00 | 2 | 1 |
| 8 | 0x402ad6 | 0x402adb | 1 | 1 |
| 9 | 0x402b02 | 0x402b08 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `in_EDX` | local | 1 |
| `uVar2` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xc9e872, 4) |
| call_arg | callee: (ram, 0xc9e87a, 4) |
| call_arg | callee: (ram, 0xc9e86e, 4) |
| return | ['(const, 0x0, 4)', '(VARIABLE, 0x0, 8)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00402a36["FUN_00402a36"]
    None_callee[""]
    FUN_00402a36 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00402a36 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00402a36 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0xc9e872, 4)` | `—` | `(ram, 0xc9e872, 4)` | `0x402a5f` | Yes | No |  |
| `(ram, 0xc9e87a, 4)` | `—` | `(ram, 0xc9e87a, 4)` | `0x402aaf` | Yes | No |  |
| `(ram, 0xc9e86e, 4)` | `—` | `(ram, 0xc9e86e, 4)` | `0x402ae5` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x402542` | FUN_004024c0 | — | DATA | No | Yes |
| `0x402bb3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
