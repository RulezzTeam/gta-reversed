# Function: `FUN_0146798c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146798c` |
| **Signature** | `undefined FUN_0146798c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x146798c\n0x14679c2"]
    BB1["Block 1\n0x1467a3a\n0x1467a4e"]
    BB2["Block 2\n0x1467a50\n0x1467ab4"]
    BB3["Block 3\n0x14679c4\n0x14679d6"]
    BB4["Block 4\n0x14679d8\n0x1467ab4"]
    BB5["Block 5\n0x1467aaf\n0x1467ab4"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x146798c | 0x14679c2 | 0 | 2 |
| 1 | 0x1467a3a | 0x1467a4e | 1 | 2 |
| 2 | 0x1467a50 | 0x1467ab4 | 1 | 0 |
| 3 | 0x14679c4 | 0x14679d6 | 1 | 2 |
| 4 | 0x14679d8 | 0x1467ab4 | 1 | 0 |
| 5 | 0x1467aaf | 0x1467ab4 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uStack_8` | local | 15 |
| `uVar2` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined1 |
| parameter | param_3 | void * |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x7530588d, 4) |
| call_arg | callee: (ram, 0x1467f7c, 8) |
| call_arg | callee: (ram, 0x146759c, 8) |
| call_arg | callee: (ram, 0x146667c, 8) |
| call_arg | callee: (ram, 0x145fe8c, 8) |
| call_arg | callee: (ram, 0x1467dac, 8) |
| call_arg | callee: (ram, 0x1467dac, 8) |
| call_arg | callee: (ram, 0x1465ccc, 8) |
| call_arg | callee: (ram, 0x1466efc, 8) |
| call_arg | callee: (ram, 0x146667c, 8) |
| call_arg | callee: (ram, 0x145fe8c, 8) |
| call_arg | callee: (ram, 0x1467dac, 8) |
| call_arg | callee: (ram, 0x1467dac, 8) |
| call_arg | callee: (ram, 0x1465ccc, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0146798c["FUN_0146798c"]
    FUN_0145910c_caller["FUN_0145910c"]
    FUN_0145910c_caller --> FUN_0146798c
    None_callee[""]
    FUN_0146798c --->|"indirect"| None_callee
    _memset_callee["_memset"]
    FUN_0146798c -->|"call"| _memset_callee
    FUN_0146759c_callee["FUN_0146759c"]
    FUN_0146798c -->|"call"| FUN_0146759c_callee
    FUN_0146667c_callee["FUN_0146667c"]
    FUN_0146798c -->|"call"| FUN_0146667c_callee
    allocator___callee["allocator<>"]
    FUN_0146798c -->|"call"| allocator___callee
    FUN_01467dac_callee["FUN_01467dac"]
    FUN_0146798c -->|"call"| FUN_01467dac_callee
    FUN_01467dac_callee["FUN_01467dac"]
    FUN_0146798c -->|"call"| FUN_01467dac_callee
    FUN_01465ccc_callee["FUN_01465ccc"]
    FUN_0146798c -->|"call"| FUN_01465ccc_callee
    FUN_01466efc_callee["FUN_01466efc"]
    FUN_0146798c -->|"call"| FUN_01466efc_callee
    FUN_0146667c_callee["FUN_0146667c"]
    FUN_0146798c -->|"call"| FUN_0146667c_callee
    allocator___callee["allocator<>"]
    FUN_0146798c -->|"call"| allocator___callee
    FUN_01467dac_callee["FUN_01467dac"]
    FUN_0146798c -->|"call"| FUN_01467dac_callee
    FUN_01467dac_callee["FUN_01467dac"]
    FUN_0146798c -->|"call"| FUN_01467dac_callee
    FUN_01465ccc_callee["FUN_01465ccc"]
    FUN_0146798c -->|"call"| FUN_01465ccc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0145910c` | `—` | `0x145910c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x7530588d, 4)` | `—` | `(const, 0x7530588d, 4)` | `0x14679a5` | Yes | No |  |
| `_memset` | `—` | `0x1467f7c` | `0x14679b6` | No | No |  |
| `FUN_0146759c` | `—` | `0x146759c` | `0x14679cc` | No | No |  |
| `FUN_0146667c` | `—` | `0x146667c` | `0x14679e3` | No | No |  |
| `allocator<>` | `—` | `0x145fe8c` | `0x14679ea` | No | No |  |
| `FUN_01467dac` | `—` | `0x1467dac` | `0x14679f7` | No | No |  |
| `FUN_01467dac` | `—` | `0x1467dac` | `0x1467a10` | No | No |  |
| `FUN_01465ccc` | `—` | `0x1465ccc` | `0x1467a29` | No | No |  |
| `FUN_01466efc` | `—` | `0x1466efc` | `0x1467a44` | No | No |  |
| `FUN_0146667c` | `—` | `0x146667c` | `0x1467a5b` | No | No |  |
| `allocator<>` | `—` | `0x145fe8c` | `0x1467a62` | No | No |  |
| `FUN_01467dac` | `—` | `0x1467dac` | `0x1467a6f` | No | No |  |
| `FUN_01467dac` | `—` | `0x1467dac` | `0x1467a87` | No | No |  |
| `FUN_01465ccc` | `—` | `0x1465ccc` | `0x1467aa0` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145922b` | FUN_0145910c | — | UNCONDITIONAL_CALL | Yes | Yes |
