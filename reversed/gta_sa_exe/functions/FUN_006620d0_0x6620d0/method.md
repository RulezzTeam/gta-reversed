# Function: `FUN_006620d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6620d0` |
| **Signature** | `undefined FUN_006620d0(void)` |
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
    BB0["Block 0\n0x6620d0\n0x662101"]
    BB1["Block 1\n0x66212a\n0x66213b"]
    BB2["Block 2\n0x662103\n0x662129"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6620d0 | 0x662101 | 0 | 2 |
| 1 | 0x66212a | 0x66213b | 1 | 0 |
| 2 | 0x662103 | 0x662129 | 1 | 0 |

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
| call_arg | callee: (ram, 0x65fed0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006620d0["FUN_006620d0"]
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_006620d0 -->|"call"| FUN_0061a5a0_callee
    FUN_0065fed0_callee["FUN_0065fed0"]
    FUN_006620d0 -->|"call"| FUN_0065fed0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x6620eb` | No | No |  |
| `FUN_0065fed0` | `—` | `0x65fed0` | `0x662115` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86fa04` | — | — | DATA | No | Yes |
