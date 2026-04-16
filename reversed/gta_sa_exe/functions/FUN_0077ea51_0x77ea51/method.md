# Function: `FUN_0077ea51`

| Property | Value |
| -------- | ----- |
| **Address** | `0x77ea51` |
| **Signature** | `undefined FUN_0077ea51(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x77ea51\n0x77ea5f"]
    BB1["Block 1\n0x77ea61\n0x77eb39"]
    BB2["Block 2\n0x77ea68\n0x77ea81"]
    BB3["Block 3\n0x77ea8f\n0x77ea9d"]
    BB4["Block 4\n0x77ea9f\n0x77eaaf"]
    BB5["Block 5\n0x77eab1\n0x77ead3"]
    BB6["Block 6\n0x77ead5\n0x77eadb"]
    BB7["Block 7\n0x77eadd\n0x77eaed"]
    BB8["Block 8\n0x77eaef\n0x77eaf5"]
    BB9["Block 9\n0x77eaf7\n0x77eafd"]
    BB10["Block 10\n0x77eaff\n0x77eb1b"]
    BB11["Block 11\n0x77eb1e\n0x77eb1f"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB11
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB11
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB11
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB7
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x77ea51 | 0x77ea5f | 0 | 2 |
| 1 | 0x77ea61 | 0x77eb39 | 1 | 0 |
| 2 | 0x77ea68 | 0x77ea81 | 1 | 2 |
| 3 | 0x77ea8f | 0x77ea9d | 1 | 2 |
| 4 | 0x77ea9f | 0x77eaaf | 1 | 2 |
| 5 | 0x77eab1 | 0x77ead3 | 1 | 2 |
| 6 | 0x77ead5 | 0x77eadb | 1 | 2 |
| 7 | 0x77eadd | 0x77eaed | 2 | 2 |
| 8 | 0x77eaef | 0x77eaf5 | 1 | 1 |
| 9 | 0x77eaf7 | 0x77eafd | 2 | 2 |
| 10 | 0x77eaff | 0x77eb1b | 2 | 1 |
| 11 | 0x77eb1e | 0x77eb1f | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Memory` | local | 1 |
| `iVar1` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puVar2` | local | 1 |
| `uStack_8` | local | 3 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x773063, 8) |
| call_arg | callee: (ram, 0x77c8d2, 8) |
| call_arg | callee: (ram, 0x773e3b, 8) |
| call_arg | callee: (ram, 0x7850ce, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x7764ad, 8) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0077ea51["FUN_0077ea51"]
    operator_new_callee["operator_new"]
    FUN_0077ea51 -->|"call"| operator_new_callee
    FUN_00773063_callee["FUN_00773063"]
    FUN_0077ea51 -->|"call"| FUN_00773063_callee
    FUN_0077c8d2_callee["FUN_0077c8d2"]
    FUN_0077ea51 -->|"call"| FUN_0077c8d2_callee
    FUN_00773e3b_callee["FUN_00773e3b"]
    FUN_0077ea51 -->|"call"| FUN_00773e3b_callee
    FUN_007850ce_callee["FUN_007850ce"]
    FUN_0077ea51 -->|"call"| FUN_007850ce_callee
    FUN_007764ad_callee["FUN_007764ad"]
    FUN_0077ea51 -->|"call"| FUN_007764ad_callee
    _free_callee["_free"]
    FUN_0077ea51 -->|"call"| _free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x82119a` | `0x77ea77` | No | No |  |
| `FUN_00773063` | `—` | `0x773063` | `0x77ea93` | No | No |  |
| `FUN_0077c8d2` | `—` | `0x77c8d2` | `0x77eaa5` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x77eac9` | No | No |  |
| `FUN_007850ce` | `—` | `0x7850ce` | `0x77eae6` | No | No |  |
| `FUN_007764ad` | `—` | `0x7764ad` | `0x77eb16` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x77eb1f` | No | Yes | _free |
