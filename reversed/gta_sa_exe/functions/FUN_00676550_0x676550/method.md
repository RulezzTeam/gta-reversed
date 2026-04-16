# Function: `FUN_00676550`

| Property | Value |
| -------- | ----- |
| **Address** | `0x676550` |
| **Signature** | `undefined FUN_00676550(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x676550\n0x676576"]
    BB1["Block 1\n0x676578\n0x676582"]
    BB2["Block 2\n0x676587\n0x676593"]
    BB3["Block 3\n0x6765bd\n0x6765d9"]
    BB4["Block 4\n0x6765ff\n0x676613"]
    BB5["Block 5\n0x6765db\n0x6765e8"]
    BB6["Block 6\n0x676595\n0x6765a9"]
    BB7["Block 7\n0x6765ff\n0x676613"]
    BB8["Block 8\n0x6765ab\n0x6765bb"]
    BB9["Block 9\n0x6765ec\n0x676613"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB7
    BB5 -->|"fallthrough"| BB9
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x676550 | 0x676576 | 0 | 2 |
| 1 | 0x676578 | 0x676582 | 1 | 1 |
| 2 | 0x676587 | 0x676593 | 2 | 2 |
| 3 | 0x6765bd | 0x6765d9 | 1 | 2 |
| 4 | 0x6765ff | 0x676613 | 1 | 0 |
| 5 | 0x6765db | 0x6765e8 | 1 | 1 |
| 6 | 0x676595 | 0x6765a9 | 1 | 2 |
| 7 | 0x6765ff | 0x676613 | 1 | 0 |
| 8 | 0x6765ab | 0x6765bb | 1 | 1 |
| 9 | 0x6765ec | 0x676613 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 3 |
| `in_ECX` | local | 1 |
| `piVar1` | local | 1 |
| `puStack_8` | local | 7 |
| `puVar2` | local | 3 |
| `pvStack_c` | local | 7 |
| `uStack_4` | local | 7 |
| `uVar4` | local | 3 |
| `unaff_EBP` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x594970, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x61a3b0, 8) |
| global_write | addr: (unique, 0x100000bb, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x61a3b0, 8) |
| global_write | addr: (unique, 0x100000af, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00676550["FUN_00676550"]
    thunk_FUN_004075a5_callee["thunk_FUN_004075a5"]
    FUN_00676550 -->|"call"| thunk_FUN_004075a5_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00676550 -->|"call"| FUN_0061a5a0_callee
    FUN_0061a3b0_callee["FUN_0061a3b0"]
    FUN_00676550 -->|"call"| FUN_0061a3b0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00676550 -->|"call"| FUN_0061a5a0_callee
    FUN_0061a3b0_callee["FUN_0061a3b0"]
    FUN_00676550 -->|"call"| FUN_0061a3b0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_004075a5` | `—` | `0x594970` | `0x676582` | No | Yes | FUN_004075a5 |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x676595` | No | No |  |
| `FUN_0061a3b0` | `—` | `0x61a3b0` | `0x6765b3` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x6765c1` | No | No |  |
| `FUN_0061a3b0` | `—` | `0x61a3b0` | `0x6765e3` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8702b4` | — | — | DATA | No | Yes |
