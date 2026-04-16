# Function: `FUN_0051d100`

| Property | Value |
| -------- | ----- |
| **Address** | `0x51d100` |
| **Signature** | `undefined FUN_0051d100(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x51d100\n0x51d11c"]
    BB1["Block 1\n0x51d36a\n0x51d376"]
    BB2["Block 2\n0x51d122\n0x51d129"]
    BB3["Block 3\n0x51d36a\n0x51d376"]
    BB4["Block 4\n0x51d12f\n0x51d18a"]
    BB5["Block 5\n0x51d190\n0x51d1a1"]
    BB6["Block 6\n0x51d1a3\n0x51d1b2"]
    BB7["Block 7\n0x51d1b4\n0x51d20a"]
    BB8["Block 8\n0x51d363\n0x51d376"]
    BB9["Block 9\n0x51d210\n0x51d33f"]
    BB10["Block 10\n0x51d341\n0x51d34a"]
    BB11["Block 11\n0x51d352\n0x51d354"]
    BB12["Block 12\n0x51d379\n0x51d384"]
    BB13["Block 13\n0x51d386\n0x51d386"]
    BB14["Block 14\n0x51d356\n0x51d361"]
    BB15["Block 15\n0x51d363\n0x51d376"]
    BB16["Block 16\n0x51d38c\n0x51d3a7"]
    BB17["Block 17\n0x51d3a9\n0x51d3d6"]
    BB18["Block 18\n0x51d363\n0x51d376"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB18
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB18
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB16
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB18
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x51d100 | 0x51d11c | 0 | 2 |
| 1 | 0x51d36a | 0x51d376 | 1 | 0 |
| 2 | 0x51d122 | 0x51d129 | 1 | 2 |
| 3 | 0x51d36a | 0x51d376 | 1 | 0 |
| 4 | 0x51d12f | 0x51d18a | 1 | 2 |
| 5 | 0x51d190 | 0x51d1a1 | 1 | 2 |
| 6 | 0x51d1a3 | 0x51d1b2 | 1 | 2 |
| 7 | 0x51d1b4 | 0x51d20a | 2 | 2 |
| 8 | 0x51d363 | 0x51d376 | 1 | 0 |
| 9 | 0x51d210 | 0x51d33f | 2 | 2 |
| 10 | 0x51d341 | 0x51d34a | 1 | 1 |
| 11 | 0x51d352 | 0x51d354 | 2 | 2 |
| 12 | 0x51d379 | 0x51d384 | 1 | 2 |
| 13 | 0x51d386 | 0x51d386 | 1 | 1 |
| 14 | 0x51d356 | 0x51d361 | 1 | 2 |
| 15 | 0x51d363 | 0x51d376 | 1 | 0 |
| 16 | 0x51d38c | 0x51d3a7 | 3 | 2 |
| 17 | 0x51d3a9 | 0x51d3d6 | 1 | 0 |
| 18 | 0x51d363 | 0x51d376 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `afStack_c4` | local | 4 |
| `cVar1` | local | 3 |
| `fStack_c8` | local | 4 |
| `fStack_cc` | local | 4 |
| `fStack_d0` | local | 4 |
| `iVar2` | local | 1 |
| `iVar3` | local | 3 |
| `iVar4` | local | 2 |
| `in_ECX` | local | 1 |
| `pfStack_fc` | local | 7 |
| `puStack_100` | local | 7 |
| `puStack_e8` | local | 7 |
| `puStack_ec` | local | 8 |
| `puStack_f0` | local | 8 |
| `puStack_f4` | local | 8 |
| `puStack_f8` | local | 7 |
| `sStack_7a` | local | 4 |
| `unaff_EDI` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x517130, 8) |
| call_arg | callee: (ram, 0x56ba00, 8) |
| call_arg | callee: (ram, 0x56ba00, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x517400, 8) |
| call_arg | callee: (ram, 0x50dd70, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0051d100["FUN_0051d100"]
    FUN_00526fc0_caller["FUN_00526fc0"]
    FUN_00526fc0_caller --> FUN_0051d100
    FUN_0051d776_caller["FUN_0051d776"]
    FUN_0051d776_caller --> FUN_0051d100
    FUN_0051e566_caller["FUN_0051e566"]
    FUN_0051e566_caller --> FUN_0051d100
    thunk_FUN_00407e04_callee["thunk_FUN_00407e04"]
    FUN_0051d100 -->|"call"| thunk_FUN_00407e04_callee
    FUN_0056ba00_callee["FUN_0056ba00"]
    FUN_0051d100 -->|"call"| FUN_0056ba00_callee
    FUN_0056ba00_callee["FUN_0056ba00"]
    FUN_0051d100 -->|"call"| FUN_0056ba00_callee
    FUN_00517400_callee["FUN_00517400"]
    FUN_0051d100 -->|"call"| FUN_00517400_callee
    FUN_0050dd70_callee["FUN_0050dd70"]
    FUN_0051d100 -->|"call"| FUN_0050dd70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00526fc0` | `—` | `0x526fc0` |
| `FUN_0051d776` | `—` | `0x51d776` |
| `FUN_0051e566` | `—` | `0x51e566` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_00407e04` | `—` | `0x517130` | `0x51d170` | No | Yes | FUN_00407e04 |
| `FUN_0056ba00` | `—` | `0x56ba00` | `0x51d1fa` | No | No |  |
| `FUN_0056ba00` | `—` | `0x56ba00` | `0x51d31c` | No | No |  |
| `FUN_00517400` | `—` | `0x517400` | `0x51d3a0` | No | No |  |
| `FUN_0050dd70` | `—` | `0x50dd70` | `0x51d3c5` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x51e4a4` | FUN_0051d776 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5200d1` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x527c53` | FUN_00526fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
