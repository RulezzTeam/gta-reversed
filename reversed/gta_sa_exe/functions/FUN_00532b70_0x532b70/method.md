# Function: `FUN_00532b70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x532b70` |
| **Signature** | `undefined FUN_00532b70(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 33 | **Edges:** 60

```mermaid
flowchart TD
    BB0["Block 0\n0x532b70\n0x532b90"]
    BB1["Block 1\n0x532b96\n0x532b9b"]
    BB2["Block 2\n0x532ba1\n0x532bb3"]
    BB3["Block 3\n0x532bb9\n0x532bc2"]
    BB4["Block 4\n0x532bc8\n0x532bd1"]
    BB5["Block 5\n0x532bd7\n0x532be0"]
    BB6["Block 6\n0x532be6\n0x532bef"]
    BB7["Block 7\n0x532bf5\n0x532bfe"]
    BB8["Block 8\n0x532c04\n0x532c09"]
    BB9["Block 9\n0x532c0f\n0x532c14"]
    BB10["Block 10\n0x532c1a\n0x532c1f"]
    BB11["Block 11\n0x532c25\n0x532c2e"]
    BB12["Block 12\n0x532c34\n0x532c3d"]
    BB13["Block 13\n0x532c43\n0x532c4c"]
    BB14["Block 14\n0x532c52\n0x532c5b"]
    BB15["Block 15\n0x532c61\n0x532c6a"]
    BB16["Block 16\n0x532c70\n0x532c79"]
    BB17["Block 17\n0x532c7f\n0x532c88"]
    BB18["Block 18\n0x532c8e\n0x532c97"]
    BB19["Block 19\n0x532c9d\n0x532ca8"]
    BB20["Block 20\n0x532cae\n0x532cb5"]
    BB21["Block 21\n0x532cb7\n0x532cbe"]
    BB22["Block 22\n0x532cc0\n0x532ccf"]
    BB23["Block 23\n0x532cd1\n0x532cde"]
    BB24["Block 24\n0x532ce0\n0x532ce9"]
    BB25["Block 25\n0x532ceb\n0x532cf4"]
    BB26["Block 26\n0x532cf6\n0x532cff"]
    BB27["Block 27\n0x532d01\n0x532d0f"]
    BB28["Block 28\n0x532d11\n0x532d1e"]
    BB29["Block 29\n0x532d2e\n0x532d32"]
    BB30["Block 30\n0x532d20\n0x532d27"]
    BB31["Block 31\n0x532d29\n0x532d2d"]
    BB32["Block 32\n0x532d2e\n0x532d32"]
    BB0 -->|"branch false"| BB32
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB32
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB32
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB32
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB32
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB32
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB32
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB32
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB32
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB32
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB32
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB32
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB32
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB32
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB32
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB32
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB32
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB32
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB32
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB32
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"branch false"| BB32
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB32
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB32
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB32
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB32
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB32
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB31
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB32
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB28
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x532b70 | 0x532b90 | 0 | 2 |
| 1 | 0x532b96 | 0x532b9b | 1 | 2 |
| 2 | 0x532ba1 | 0x532bb3 | 1 | 2 |
| 3 | 0x532bb9 | 0x532bc2 | 1 | 2 |
| 4 | 0x532bc8 | 0x532bd1 | 1 | 2 |
| 5 | 0x532bd7 | 0x532be0 | 1 | 2 |
| 6 | 0x532be6 | 0x532bef | 1 | 2 |
| 7 | 0x532bf5 | 0x532bfe | 1 | 2 |
| 8 | 0x532c04 | 0x532c09 | 1 | 2 |
| 9 | 0x532c0f | 0x532c14 | 1 | 2 |
| 10 | 0x532c1a | 0x532c1f | 1 | 2 |
| 11 | 0x532c25 | 0x532c2e | 1 | 2 |
| 12 | 0x532c34 | 0x532c3d | 1 | 2 |
| 13 | 0x532c43 | 0x532c4c | 1 | 2 |
| 14 | 0x532c52 | 0x532c5b | 1 | 2 |
| 15 | 0x532c61 | 0x532c6a | 1 | 2 |
| 16 | 0x532c70 | 0x532c79 | 1 | 2 |
| 17 | 0x532c7f | 0x532c88 | 1 | 2 |
| 18 | 0x532c8e | 0x532c97 | 1 | 2 |
| 19 | 0x532c9d | 0x532ca8 | 1 | 2 |
| 20 | 0x532cae | 0x532cb5 | 1 | 2 |
| 21 | 0x532cb7 | 0x532cbe | 1 | 2 |
| 22 | 0x532cc0 | 0x532ccf | 2 | 2 |
| 23 | 0x532cd1 | 0x532cde | 1 | 2 |
| 24 | 0x532ce0 | 0x532ce9 | 1 | 2 |
| 25 | 0x532ceb | 0x532cf4 | 1 | 2 |
| 26 | 0x532cf6 | 0x532cff | 1 | 2 |
| 27 | 0x532d01 | 0x532d0f | 1 | 2 |
| 28 | 0x532d11 | 0x532d1e | 2 | 2 |
| 29 | 0x532d2e | 0x532d32 | 1 | 0 |
| 30 | 0x532d20 | 0x532d27 | 1 | 2 |
| 31 | 0x532d29 | 0x532d2d | 2 | 0 |
| 32 | 0x532d2e | 0x532d32 | 26 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar3` | local | 2 |
| `iVar2` | local | 1 |
| `iVar5` | local | 1 |
| `iVar7` | local | 3 |
| `in_ECX` | local | 1 |
| `sVar1` | local | 1 |
| `uVar4` | local | 2 |
| `uVar6` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x46a760, 8) |
| call_arg | callee: (ram, 0x49d5a0, 8) |
| call_arg | callee: (ram, 0x4c4c70, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00532b70["FUN_00532b70"]
    FUN_00533700_caller["FUN_00533700"]
    FUN_00533700_caller --> FUN_00532b70
    FUN_0046a760_callee["FUN_0046a760"]
    FUN_00532b70 -->|"call"| FUN_0046a760_callee
    FUN_0049d5a0_callee["FUN_0049d5a0"]
    FUN_00532b70 -->|"call"| FUN_0049d5a0_callee
    FUN_004c4c70_callee["FUN_004c4c70"]
    FUN_00532b70 -->|"call"| FUN_004c4c70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00533700` | `—` | `0x533700` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0046a760` | `—` | `0x46a760` | `0x532c9e` | No | No |  |
| `FUN_0049d5a0` | `—` | `0x49d5a0` | `0x532cc5` | No | No |  |
| `FUN_004c4c70` | `—` | `0x4c4c70` | `0x532d14` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x533713` | FUN_00533700 | — | UNCONDITIONAL_CALL | Yes | Yes |
