# Function: `FUN_00623600`

| Property | Value |
| -------- | ----- |
| **Address** | `0x623600` |
| **Signature** | `undefined FUN_00623600(void)` |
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
    BB0["Block 0\n0x623600\n0x623631"]
    BB1["Block 1\n0x62365a\n0x62366b"]
    BB2["Block 2\n0x623633\n0x623659"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x623600 | 0x623631 | 0 | 2 |
| 1 | 0x62365a | 0x62366b | 1 | 0 |
| 2 | 0x623633 | 0x623659 | 1 | 0 |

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
| call_arg | callee: (ram, 0x621f50, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00623600["FUN_00623600"]
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00623600 -->|"call"| FUN_0061a5a0_callee
    FUN_00621f50_callee["FUN_00621f50"]
    FUN_00623600 -->|"call"| FUN_00621f50_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x62361b` | No | No |  |
| `FUN_00621f50` | `—` | `0x621f50` | `0x623645` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86d9c8` | — | — | DATA | No | Yes |
