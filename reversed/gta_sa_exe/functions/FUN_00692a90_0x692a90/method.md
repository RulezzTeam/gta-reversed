# Function: `FUN_00692a90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x692a90` |
| **Signature** | `undefined FUN_00692a90(void)` |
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
    BB0["Block 0\n0x692a90\n0x692ab0"]
    BB1["Block 1\n0x692b09\n0x692b1f"]
    BB2["Block 2\n0x692b21\n0x692b57"]
    BB3["Block 3\n0x692ab2\n0x692ac8"]
    BB4["Block 4\n0x692b58\n0x692b69"]
    BB5["Block 5\n0x692ace\n0x692b08"]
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
| 0 | 0x692a90 | 0x692ab0 | 0 | 2 |
| 1 | 0x692b09 | 0x692b1f | 1 | 2 |
| 2 | 0x692b21 | 0x692b57 | 1 | 0 |
| 3 | 0x692ab2 | 0x692ac8 | 1 | 2 |
| 4 | 0x692b58 | 0x692b69 | 2 | 0 |
| 5 | 0x692ace | 0x692b08 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 5 |
| `pvStack_c` | local | 6 |
| `uStack_4` | local | 7 |
| `uVar2` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x691870, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x6917b0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00692a90["FUN_00692a90"]
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00692a90 -->|"call"| FUN_0061a5a0_callee
    FUN_00691870_callee["FUN_00691870"]
    FUN_00692a90 -->|"call"| FUN_00691870_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00692a90 -->|"call"| FUN_0061a5a0_callee
    FUN_006917b0_callee["FUN_006917b0"]
    FUN_00692a90 -->|"call"| FUN_006917b0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x692ab2` | No | No |  |
| `FUN_00691870` | `—` | `0x691870` | `0x692af4` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x692b09` | No | No |  |
| `FUN_006917b0` | `—` | `0x6917b0` | `0x692b43` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x870b54` | — | — | DATA | No | Yes |
