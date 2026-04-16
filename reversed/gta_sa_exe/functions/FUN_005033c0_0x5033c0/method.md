# Function: `FUN_005033c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5033c0` |
| **Signature** | `undefined FUN_005033c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x5033c0\n0x5033c8"]
    BB1["Block 1\n0x5033ca\n0x503411"]
    BB2["Block 2\n0x503413\n0x503417"]
    BB3["Block 3\n0x503418\n0x50341e"]
    BB4["Block 4\n0x503423\n0x503424"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5033c0 | 0x5033c8 | 0 | 2 |
| 1 | 0x5033ca | 0x503411 | 1 | 2 |
| 2 | 0x503413 | 0x503417 | 1 | 1 |
| 3 | 0x503418 | 0x50341e | 2 | 1 |
| 4 | 0x503423 | 0x503424 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `uVar1` | local | 1 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x4dc250, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005033c0["FUN_005033c0"]
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005033c0 -->|"call"| FUN_00821b40_callee
    FUN_004dc250_callee["FUN_004dc250"]
    FUN_005033c0 -->|"call"| FUN_004dc250_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00821b40` | `—` | `0x821b40` | `0x503402` | No | No |  |
| `FUN_004dc250` | `—` | `0x4dc250` | `0x50341e` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x862df8` | — | — | DATA | No | Yes |
