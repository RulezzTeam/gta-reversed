# Function: `FUN_004b6490`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b6490` |
| **Signature** | `undefined FUN_004b6490(void)` |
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
    BB0["Block 0\n0x4b6490\n0x4b64aa"]
    BB1["Block 1\n0x4b64ca\n0x4b64ce"]
    BB2["Block 2\n0x4b64ac\n0x4b64c9"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b6490 | 0x4b64aa | 0 | 2 |
| 1 | 0x4b64ca | 0x4b64ce | 1 | 0 |
| 2 | 0x4b64ac | 0x4b64c9 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `puVar4` | local | 1 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x4b5570, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000004b, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x1000004f, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004b6490["FUN_004b6490"]
    None_callee[""]
    FUN_004b6490 --->|"indirect"| None_callee
    FUN_004b5570_callee["FUN_004b5570"]
    FUN_004b6490 -->|"call"| FUN_004b5570_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4b6496` | Yes | No |  |
| `FUN_004b5570` | `—` | `0x4b5570` | `0x4b64a1` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x85b388` | — | — | DATA | No | Yes |
