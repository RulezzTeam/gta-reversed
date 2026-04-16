# Function: `FUN_0067cb70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x67cb70` |
| **Signature** | `undefined FUN_0067cb70(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x67cb70\n0x67cb83"]
    BB1["Block 1\n0x67cb9b\n0x67cba9"]
    BB2["Block 2\n0x67cb85\n0x67cb88"]
    BB3["Block 3\n0x67cbac\n0x67cbb0"]
    BB4["Block 4\n0x67cb8a\n0x67cb98"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x67cb70 | 0x67cb83 | 0 | 2 |
| 1 | 0x67cb9b | 0x67cba9 | 1 | 0 |
| 2 | 0x67cb85 | 0x67cb88 | 1 | 2 |
| 3 | 0x67cbac | 0x67cbb0 | 1 | 0 |
| 4 | 0x67cb8a | 0x67cb98 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `uVar2` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x678900, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x678900, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0067cb70["FUN_0067cb70"]
    None_callee[""]
    FUN_0067cb70 --->|"indirect"| None_callee
    FUN_00678900_callee["FUN_00678900"]
    FUN_0067cb70 -->|"call"| FUN_00678900_callee
    FUN_00678900_callee["FUN_00678900"]
    FUN_0067cb70 -->|"call"| FUN_00678900_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x67cb7b` | Yes | No |  |
| `FUN_00678900` | `—` | `0x678900` | `0x67cb91` | No | No |  |
| `FUN_00678900` | `—` | `0x678900` | `0x67cba2` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x870474` | — | — | DATA | No | Yes |
