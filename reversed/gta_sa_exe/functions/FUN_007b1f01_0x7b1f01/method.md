# Function: `FUN_007b1f01`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b1f01` |
| **Signature** | `undefined FUN_007b1f01(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x7b1f01\n0x7b1f28"]
    BB1["Block 1\n0x7b1f2e\n0x7b1f52"]
    BB2["Block 2\n0x7b1f58\n0x7b1f5e"]
    BB3["Block 3\n0x7b1f60\n0x7b1f66"]
    BB4["Block 4\n0x7b1f69\n0x7b1f6d"]
    BB5["Block 5\n0x7b2073\n0x7b207a"]
    BB6["Block 6\n0x7b1f73\n0x7b1f7f"]
    BB7["Block 7\n0x7b1f81\n0x7b1faa"]
    BB8["Block 8\n0x7b1fb0\n0x7b1fc9"]
    BB9["Block 9\n0x7b1fcf\n0x7b1fe8"]
    BB10["Block 10\n0x7b1fea\n0x7b2003"]
    BB11["Block 11\n0x7b2005\n0x7b201e"]
    BB12["Block 12\n0x7b2020\n0x7b2039"]
    BB13["Block 13\n0x7b203b\n0x7b2054"]
    BB14["Block 14\n0x7b205a\n0x7b207a"]
    BB15["Block 15\n0x7b2056\n0x7b207a"]
    BB16["Block 16\n0x7b2073\n0x7b207a"]
    BB0 -->|"branch false"| BB16
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB16
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB16
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB4
    BB7 -->|"branch false"| BB15
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB15
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB15
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB15
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b1f01 | 0x7b1f28 | 0 | 2 |
| 1 | 0x7b1f2e | 0x7b1f52 | 1 | 2 |
| 2 | 0x7b1f58 | 0x7b1f5e | 1 | 2 |
| 3 | 0x7b1f60 | 0x7b1f66 | 1 | 1 |
| 4 | 0x7b1f69 | 0x7b1f6d | 2 | 2 |
| 5 | 0x7b2073 | 0x7b207a | 1 | 0 |
| 6 | 0x7b1f73 | 0x7b1f7f | 1 | 2 |
| 7 | 0x7b1f81 | 0x7b1faa | 2 | 2 |
| 8 | 0x7b1fb0 | 0x7b1fc9 | 1 | 2 |
| 9 | 0x7b1fcf | 0x7b1fe8 | 1 | 2 |
| 10 | 0x7b1fea | 0x7b2003 | 1 | 2 |
| 11 | 0x7b2005 | 0x7b201e | 1 | 2 |
| 12 | 0x7b2020 | 0x7b2039 | 1 | 2 |
| 13 | 0x7b203b | 0x7b2054 | 1 | 2 |
| 14 | 0x7b205a | 0x7b207a | 1 | 0 |
| 15 | 0x7b2056 | 0x7b207a | 7 | 0 |
| 16 | 0x7b2073 | 0x7b207a | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_14` | local | 9 |
| `iVar1` | local | 1 |
| `iVar4` | local | 1 |
| `iVar6` | local | 1 |
| `iVar7` | local | 7 |
| `in_ECX` | local | 1 |
| `piVar5` | local | 3 |
| `piVar9` | local | 3 |
| `puVar2` | local | 1 |
| `uStack_10` | local | 12 |
| `uStack_8` | local | 10 |
| `uVar10` | local | 1 |
| `uVar3` | local | 1 |
| `uVar8` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7af123, 8) |
| call_arg | callee: (ram, 0x7ae7bb, 8) |
| call_arg | callee: (ram, 0x7ae7bb, 8) |
| call_arg | callee: (ram, 0x7ae7bb, 8) |
| call_arg | callee: (ram, 0x7ae7bb, 8) |
| call_arg | callee: (ram, 0x7ae7bb, 8) |
| call_arg | callee: (ram, 0x7ae7bb, 8) |
| call_arg | callee: (ram, 0x7ae7bb, 8) |
| call_arg | callee: (ram, 0x7ae7bb, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007b1f01["FUN_007b1f01"]
    FUN_007a59a1_caller["FUN_007a59a1"]
    FUN_007a59a1_caller --> FUN_007b1f01
    FUN_007af123_callee["FUN_007af123"]
    FUN_007b1f01 -->|"call"| FUN_007af123_callee
    FUN_007ae7bb_callee["FUN_007ae7bb"]
    FUN_007b1f01 -->|"call"| FUN_007ae7bb_callee
    FUN_007ae7bb_callee["FUN_007ae7bb"]
    FUN_007b1f01 -->|"call"| FUN_007ae7bb_callee
    FUN_007ae7bb_callee["FUN_007ae7bb"]
    FUN_007b1f01 -->|"call"| FUN_007ae7bb_callee
    FUN_007ae7bb_callee["FUN_007ae7bb"]
    FUN_007b1f01 -->|"call"| FUN_007ae7bb_callee
    FUN_007ae7bb_callee["FUN_007ae7bb"]
    FUN_007b1f01 -->|"call"| FUN_007ae7bb_callee
    FUN_007ae7bb_callee["FUN_007ae7bb"]
    FUN_007b1f01 -->|"call"| FUN_007ae7bb_callee
    FUN_007ae7bb_callee["FUN_007ae7bb"]
    FUN_007b1f01 -->|"call"| FUN_007ae7bb_callee
    FUN_007ae7bb_callee["FUN_007ae7bb"]
    FUN_007b1f01 -->|"call"| FUN_007ae7bb_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007a59a1` | `—` | `0x7a59a1` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007af123` | `—` | `0x7af123` | `0x7b1f48` | No | No |  |
| `FUN_007ae7bb` | `—` | `0x7ae7bb` | `0x7b1fa3` | No | No |  |
| `FUN_007ae7bb` | `—` | `0x7ae7bb` | `0x7b1fc2` | No | No |  |
| `FUN_007ae7bb` | `—` | `0x7ae7bb` | `0x7b1fe1` | No | No |  |
| `FUN_007ae7bb` | `—` | `0x7ae7bb` | `0x7b1ffc` | No | No |  |
| `FUN_007ae7bb` | `—` | `0x7ae7bb` | `0x7b2017` | No | No |  |
| `FUN_007ae7bb` | `—` | `0x7ae7bb` | `0x7b2032` | No | No |  |
| `FUN_007ae7bb` | `—` | `0x7ae7bb` | `0x7b204d` | No | No |  |
| `FUN_007ae7bb` | `—` | `0x7ae7bb` | `0x7b206c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7a5d14` | FUN_007a59a1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a8ca6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ab745` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
