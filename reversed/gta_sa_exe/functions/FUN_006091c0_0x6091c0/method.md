# Function: `FUN_006091c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6091c0` |
| **Signature** | `undefined FUN_006091c0(void)` |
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
    BB0["Block 0\n0x6091c0\n0x6091f1"]
    BB1["Block 1\n0x60920e\n0x60921f"]
    BB2["Block 2\n0x6091f3\n0x60920d"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6091c0 | 0x6091f1 | 0 | 2 |
| 1 | 0x60920e | 0x60921f | 1 | 0 |
| 2 | 0x6091f3 | 0x60920d | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 3 |
| `pvStack_c` | local | 3 |
| `uStack_4` | local | 4 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4b5620, 8) |
| call_arg | callee: (ram, 0x6090e0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006091c0["FUN_006091c0"]
    FUN_004b5620_callee["FUN_004b5620"]
    FUN_006091c0 -->|"call"| FUN_004b5620_callee
    FUN_006090e0_callee["FUN_006090e0"]
    FUN_006091c0 -->|"call"| FUN_006090e0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004b5620` | `—` | `0x4b5620` | `0x6091db` | No | No |  |
| `FUN_006090e0` | `—` | `0x6090e0` | `0x6091f9` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86d0f0` | — | — | DATA | No | Yes |
