# Function: `FUN_004f0f70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f0f70` |
| **Signature** | `undefined FUN_004f0f70(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x4f0f70\n0x4f0f7a"]
    BB1["Block 1\n0x4f0f81\n0x4f0f94"]
    BB2["Block 2\n0x4f0f7c\n0x4f0f80"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f0f70 | 0x4f0f7a | 0 | 2 |
| 1 | 0x4f0f81 | 0x4f0f94 | 1 | 0 |
| 2 | 0x4f0f7c | 0x4f0f80 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `sVar2` | local | 1 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x4d79a0, 8) |
| call_arg | callee: (ram, 0x4d79d0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004f0f70["FUN_004f0f70"]
    None_callee[""]
    FUN_004f0f70 --->|"indirect"| None_callee
    FUN_004d79a0_callee["FUN_004d79a0"]
    FUN_004f0f70 -->|"call"| FUN_004d79a0_callee
    FUN_004d79d0_callee["FUN_004d79d0"]
    FUN_004f0f70 -->|"call"| FUN_004d79d0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4f0f75` | Yes | No |  |
| `FUN_004d79a0` | `—` | `0x4d79a0` | `0x4f0f83` | No | No |  |
| `FUN_004d79d0` | `—` | `0x4d79d0` | `0x4f0f8b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x85f3d8` | — | — | DATA | No | Yes |
