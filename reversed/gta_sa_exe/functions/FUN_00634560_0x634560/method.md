# Function: `FUN_00634560`

| Property | Value |
| -------- | ----- |
| **Address** | `0x634560` |
| **Signature** | `undefined FUN_00634560(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x634560\n0x634585"]
    BB1["Block 1\n0x634587\n0x63458c"]
    BB2["Block 2\n0x63458e\n0x634591"]
    BB3["Block 3\n0x634596\n0x6345ae"]
    BB4["Block 4\n0x6345fb\n0x63460f"]
    BB5["Block 5\n0x6345b0\n0x6345fa"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x634560 | 0x634585 | 0 | 2 |
| 1 | 0x634587 | 0x63458c | 1 | 2 |
| 2 | 0x63458e | 0x634591 | 1 | 1 |
| 3 | 0x634596 | 0x6345ae | 3 | 2 |
| 4 | 0x6345fb | 0x63460f | 1 | 0 |
| 5 | 0x6345b0 | 0x6345fa | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar3` | local | 3 |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 3 |
| `pvStack_c` | local | 3 |
| `pvVar4` | local | 2 |
| `uStack_4` | local | 4 |
| `uVar2` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x634440, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00634560["FUN_00634560"]
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00634560 -->|"call"| FUN_0061a5a0_callee
    FUN_00634440_callee["FUN_00634440"]
    FUN_00634560 -->|"call"| FUN_00634440_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x634598` | No | No |  |
| `FUN_00634440` | `—` | `0x634440` | `0x6345e3` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86e3d0` | — | — | DATA | No | Yes |
