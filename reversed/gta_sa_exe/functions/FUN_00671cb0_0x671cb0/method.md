# Function: `FUN_00671cb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x671cb0` |
| **Signature** | `undefined FUN_00671cb0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x671cb0\n0x671cd8"]
    BB1["Block 1\n0x671e1e\n0x671e24"]
    BB2["Block 2\n0x671ea5\n0x671ebd"]
    BB3["Block 3\n0x671ec3\n0x671eea"]
    BB4["Block 4\n0x671e26\n0x671e2c"]
    BB5["Block 5\n0x671e4b\n0x671e78"]
    BB6["Block 6\n0x671e7a\n0x671ea2"]
    BB7["Block 7\n0x671cde\n0x671cde"]
    BB8["Block 8\n0x671dd7\n0x671def"]
    BB9["Block 9\n0x671df1\n0x671e1b"]
    BB10["Block 10\n0x671ce4\n0x671cea"]
    BB11["Block 11\n0x671d88\n0x671da2"]
    BB12["Block 12\n0x671da8\n0x671dd4"]
    BB13["Block 13\n0x671cf0\n0x671cf3"]
    BB14["Block 14\n0x671d39\n0x671d53"]
    BB15["Block 15\n0x671d59\n0x671d85"]
    BB16["Block 16\n0x671cf5\n0x671cfb"]
    BB17["Block 17\n0x671d01\n0x671d19"]
    BB18["Block 18\n0x671d1f\n0x671d36"]
    BB19["Block 19\n0x671e38\n0x671e48"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB7
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB19
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB19
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB19
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB19
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB19
    BB11 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB19
    BB14 -->|"branch true"| BB15
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x671cb0 | 0x671cd8 | 0 | 2 |
| 1 | 0x671e1e | 0x671e24 | 1 | 2 |
| 2 | 0x671ea5 | 0x671ebd | 1 | 2 |
| 3 | 0x671ec3 | 0x671eea | 1 | 0 |
| 4 | 0x671e26 | 0x671e2c | 1 | 2 |
| 5 | 0x671e4b | 0x671e78 | 1 | 2 |
| 6 | 0x671e7a | 0x671ea2 | 1 | 0 |
| 7 | 0x671cde | 0x671cde | 1 | 2 |
| 8 | 0x671dd7 | 0x671def | 1 | 2 |
| 9 | 0x671df1 | 0x671e1b | 1 | 0 |
| 10 | 0x671ce4 | 0x671cea | 1 | 2 |
| 11 | 0x671d88 | 0x671da2 | 1 | 2 |
| 12 | 0x671da8 | 0x671dd4 | 1 | 0 |
| 13 | 0x671cf0 | 0x671cf3 | 1 | 2 |
| 14 | 0x671d39 | 0x671d53 | 1 | 2 |
| 15 | 0x671d59 | 0x671d85 | 1 | 0 |
| 16 | 0x671cf5 | 0x671cfb | 1 | 2 |
| 17 | 0x671d01 | 0x671d19 | 1 | 2 |
| 18 | 0x671d1f | 0x671d36 | 1 | 0 |
| 19 | 0x671e38 | 0x671e48 | 8 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar3` | local | 2 |
| `iVar1` | local | 6 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puStack_8` | local | 16 |
| `pvStack_c` | local | 17 |
| `uStack_4` | local | 22 |
| `uVar2` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x48df30, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x66f530, 8) |
| call_arg | callee: (ram, 0x631ae0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x66f530, 8) |
| call_arg | callee: (ram, 0x631910, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x63b8c0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x669f60, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x667cd0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x5ff940, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00671cb0["FUN_00671cb0"]
    FUN_006740e0_caller["FUN_006740e0"]
    FUN_006740e0_caller --> FUN_00671cb0
    FUN_00674140_caller["FUN_00674140"]
    FUN_00674140_caller --> FUN_00671cb0
    FUN_00674c30_caller["FUN_00674c30"]
    FUN_00674c30_caller --> FUN_00671cb0
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00671cb0 -->|"call"| FUN_0061a5a0_callee
    thunk_FUN_01562470_callee["thunk_FUN_01562470"]
    FUN_00671cb0 -->|"call"| thunk_FUN_01562470_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00671cb0 -->|"call"| FUN_0061a5a0_callee
    FUN_0066f530_callee["FUN_0066f530"]
    FUN_00671cb0 -->|"call"| FUN_0066f530_callee
    FUN_00631ae0_callee["FUN_00631ae0"]
    FUN_00671cb0 -->|"call"| FUN_00631ae0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00671cb0 -->|"call"| FUN_0061a5a0_callee
    FUN_0066f530_callee["FUN_0066f530"]
    FUN_00671cb0 -->|"call"| FUN_0066f530_callee
    FUN_00631910_callee["FUN_00631910"]
    FUN_00671cb0 -->|"call"| FUN_00631910_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00671cb0 -->|"call"| FUN_0061a5a0_callee
    FUN_0063b8c0_callee["FUN_0063b8c0"]
    FUN_00671cb0 -->|"call"| FUN_0063b8c0_callee
    FUN_00669f60_callee["FUN_00669f60"]
    FUN_00671cb0 -->|"call"| FUN_00669f60_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00671cb0 -->|"call"| FUN_0061a5a0_callee
    FUN_00667cd0_callee["FUN_00667cd0"]
    FUN_00671cb0 -->|"call"| FUN_00667cd0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00671cb0 -->|"call"| FUN_0061a5a0_callee
    FUN_005ff940_callee["FUN_005ff940"]
    FUN_00671cb0 -->|"call"| FUN_005ff940_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006740e0` | `—` | `0x6740e0` |
| `FUN_00674140` | `—` | `0x674140` |
| `FUN_00674c30` | `—` | `0x674c30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x671d03` | No | No |  |
| `thunk_FUN_01562470` | `—` | `0x48df30` | `0x671d21` | No | Yes | FUN_01562470 |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x671d3b` | No | No |  |
| `FUN_0066f530` | `—` | `0x66f530` | `0x671d60` | No | No |  |
| `FUN_00631ae0` | `—` | `0x631ae0` | `0x671d70` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x671d8a` | No | No |  |
| `FUN_0066f530` | `—` | `0x66f530` | `0x671daf` | No | No |  |
| `FUN_00631910` | `—` | `0x631910` | `0x671dbf` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x671dd9` | No | No |  |
| `FUN_0063b8c0` | `—` | `0x63b8c0` | `0x671e06` | No | No |  |
| `FUN_00669f60` | `—` | `0x669f60` | `0x671e5b` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x671e62` | No | No |  |
| `FUN_00667cd0` | `—` | `0x667cd0` | `0x671e8d` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x671ea7` | No | No |  |
| `FUN_005ff940` | `—` | `0x5ff940` | `0x671ed5` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x674d62` | FUN_00674c30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6740f9` | FUN_006740e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x674129` | FUN_006740e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67419b` | FUN_00674140 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6741b1` | FUN_00674140 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x674207` | FUN_00674140 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x674482` | FUN_00674140 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6744ec` | FUN_00674140 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_00671cb0 | — | READ | Yes | Yes |
