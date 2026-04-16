# Function: `FUN_0063cf90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63cf90` |
| **Signature** | `undefined FUN_0063cf90(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x63cf90\n0x63cfb5"]
    BB1["Block 1\n0x63cfb7\n0x63cfcf"]
    BB2["Block 2\n0x63d010\n0x63d021"]
    BB3["Block 3\n0x63cfd1\n0x63d00d"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63cf90 | 0x63cfb5 | 0 | 2 |
| 1 | 0x63cfb7 | 0x63cfcf | 1 | 2 |
| 2 | 0x63d010 | 0x63d021 | 2 | 0 |
| 3 | 0x63cfd1 | 0x63d00d | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 3 |
| `pvStack_c` | local | 4 |
| `uStack_4` | local | 4 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x63ce00, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0063cf90["FUN_0063cf90"]
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0063cf90 -->|"call"| FUN_0061a5a0_callee
    FUN_0063ce00_callee["FUN_0063ce00"]
    FUN_0063cf90 -->|"call"| FUN_0063ce00_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x63cfb9` | No | No |  |
| `FUN_0063ce00` | `—` | `0x63ce00` | `0x63cff9` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86ec18` | — | — | DATA | No | Yes |
