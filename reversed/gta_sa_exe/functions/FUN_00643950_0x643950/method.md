# Function: `FUN_00643950`

| Property | Value |
| -------- | ----- |
| **Address** | `0x643950` |
| **Signature** | `undefined FUN_00643950(void)` |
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
    BB0["Block 0\n0x643950\n0x643981"]
    BB1["Block 1\n0x6439a2\n0x6439b3"]
    BB2["Block 2\n0x643983\n0x6439a1"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x643950 | 0x643981 | 0 | 2 |
| 1 | 0x6439a2 | 0x6439b3 | 1 | 0 |
| 2 | 0x643983 | 0x6439a1 | 1 | 0 |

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
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x640430, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00643950["FUN_00643950"]
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00643950 -->|"call"| FUN_0061a5a0_callee
    FUN_00640430_callee["FUN_00640430"]
    FUN_00643950 -->|"call"| FUN_00640430_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x64396b` | No | No |  |
| `FUN_00640430` | `—` | `0x640430` | `0x64398d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86eb70` | — | — | DATA | No | Yes |
