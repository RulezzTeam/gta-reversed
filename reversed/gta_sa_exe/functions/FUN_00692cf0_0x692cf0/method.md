# Function: `FUN_00692cf0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x692cf0` |
| **Signature** | `undefined FUN_00692cf0(void)` |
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
    BB0["Block 0\n0x692cf0\n0x692d21"]
    BB1["Block 1\n0x692d4e\n0x692d5f"]
    BB2["Block 2\n0x692d23\n0x692d4d"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x692cf0 | 0x692d21 | 0 | 2 |
| 1 | 0x692d4e | 0x692d5f | 1 | 0 |
| 2 | 0x692d23 | 0x692d4d | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 3 |
| `pvStack_c` | local | 3 |
| `pvVar3` | local | 2 |
| `uStack_4` | local | 4 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x691fc0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00692cf0["FUN_00692cf0"]
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00692cf0 -->|"call"| FUN_0061a5a0_callee
    FUN_00691fc0_callee["FUN_00691fc0"]
    FUN_00692cf0 -->|"call"| FUN_00691fc0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x692d0b` | No | No |  |
| `FUN_00691fc0` | `—` | `0x691fc0` | `0x692d39` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x870bc8` | — | — | DATA | No | Yes |
