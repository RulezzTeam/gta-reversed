# Function: `FUN_0064a350`

| Property | Value |
| -------- | ----- |
| **Address** | `0x64a350` |
| **Signature** | `undefined FUN_0064a350(void)` |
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
    BB0["Block 0\n0x64a350\n0x64a381"]
    BB1["Block 1\n0x64a39e\n0x64a3af"]
    BB2["Block 2\n0x64a383\n0x64a39d"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x64a350 | 0x64a381 | 0 | 2 |
| 1 | 0x64a39e | 0x64a3af | 1 | 0 |
| 2 | 0x64a383 | 0x64a39d | 1 | 0 |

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
| call_arg | callee: (ram, 0x649090, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0064a350["FUN_0064a350"]
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0064a350 -->|"call"| FUN_0061a5a0_callee
    FUN_00649090_callee["FUN_00649090"]
    FUN_0064a350 -->|"call"| FUN_00649090_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x64a36b` | No | No |  |
| `FUN_00649090` | `—` | `0x649090` | `0x64a389` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86f01c` | — | — | DATA | No | Yes |
