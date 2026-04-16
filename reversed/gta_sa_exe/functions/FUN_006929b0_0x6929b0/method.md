# Function: `FUN_006929b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6929b0` |
| **Signature** | `undefined FUN_006929b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6929b0\n0x6929d0"]
    BB1["Block 1\n0x692a25\n0x692a3b"]
    BB2["Block 2\n0x692a3d\n0x692a71"]
    BB3["Block 3\n0x6929d2\n0x6929e8"]
    BB4["Block 4\n0x692a72\n0x692a83"]
    BB5["Block 5\n0x6929ee\n0x692a24"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6929b0 | 0x6929d0 | 0 | 2 |
| 1 | 0x692a25 | 0x692a3b | 1 | 2 |
| 2 | 0x692a3d | 0x692a71 | 1 | 0 |
| 3 | 0x6929d2 | 0x6929e8 | 1 | 2 |
| 4 | 0x692a72 | 0x692a83 | 2 | 0 |
| 5 | 0x6929ee | 0x692a24 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 5 |
| `pvStack_c` | local | 6 |
| `pvVar3` | local | 2 |
| `uStack_4` | local | 7 |
| `uVar2` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x691550, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x6913a0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006929b0["FUN_006929b0"]
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_006929b0 -->|"call"| FUN_0061a5a0_callee
    FUN_00691550_callee["FUN_00691550"]
    FUN_006929b0 -->|"call"| FUN_00691550_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_006929b0 -->|"call"| FUN_0061a5a0_callee
    FUN_006913a0_callee["FUN_006913a0"]
    FUN_006929b0 -->|"call"| FUN_006913a0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x6929d2` | No | No |  |
| `FUN_00691550` | `—` | `0x691550` | `0x692a10` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x692a25` | No | No |  |
| `FUN_006913a0` | `—` | `0x6913a0` | `0x692a5d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x870b30` | — | — | DATA | No | Yes |
