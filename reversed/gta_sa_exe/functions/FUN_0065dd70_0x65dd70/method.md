# Function: `FUN_0065dd70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x65dd70` |
| **Signature** | `undefined FUN_0065dd70(void)` |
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
    BB0["Block 0\n0x65dd70\n0x65dda1"]
    BB1["Block 1\n0x65ddc4\n0x65ddd5"]
    BB2["Block 2\n0x65dda3\n0x65ddc3"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x65dd70 | 0x65dda1 | 0 | 2 |
| 1 | 0x65ddc4 | 0x65ddd5 | 1 | 0 |
| 2 | 0x65dda3 | 0x65ddc3 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 3 |
| `pvStack_c` | local | 3 |
| `uStack_4` | local | 4 |
| `uVar2` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4b5620, 8) |
| call_arg | callee: (ram, 0x65dc70, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0065dd70["FUN_0065dd70"]
    FUN_004b5620_callee["FUN_004b5620"]
    FUN_0065dd70 -->|"call"| FUN_004b5620_callee
    FUN_0065dc70_callee["FUN_0065dc70"]
    FUN_0065dd70 -->|"call"| FUN_0065dc70_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004b5620` | `—` | `0x4b5620` | `0x65dd8b` | No | No |  |
| `FUN_0065dc70` | `—` | `0x65dc70` | `0x65ddaf` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86f8c8` | — | — | DATA | No | Yes |
