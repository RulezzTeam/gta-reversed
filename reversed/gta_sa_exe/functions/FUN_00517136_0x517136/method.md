# Function: `FUN_00517136`

| Property | Value |
| -------- | ----- |
| **Address** | `0x517136` |
| **Signature** | `undefined FUN_00517136(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x517136\n0x51714a"]
    BB1["Block 1\n0x517151\n0x517151"]
    BB2["Block 2\n0x51714c\n0x51714f"]
    BB3["Block 3\n0x517154\n0x51718f"]
    BB4["Block 4\n0x5171a0\n0x5171c0"]
    BB5["Block 5\n0x517191\n0x51719e"]
    BB6["Block 6\n0x5171c4\n0x5171d7"]
    BB7["Block 7\n0x5171e3\n0x517205"]
    BB8["Block 8\n0x5171d9\n0x5171e1"]
    BB9["Block 9\n0x517209\n0x51721c"]
    BB10["Block 10\n0x51722d\n0x517251"]
    BB11["Block 11\n0x51721e\n0x51722b"]
    BB12["Block 12\n0x517255\n0x517323"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x517136 | 0x51714a | 0 | 2 |
| 1 | 0x517151 | 0x517151 | 1 | 1 |
| 2 | 0x51714c | 0x51714f | 1 | 1 |
| 3 | 0x517154 | 0x51718f | 2 | 2 |
| 4 | 0x5171a0 | 0x5171c0 | 1 | 1 |
| 5 | 0x517191 | 0x51719e | 1 | 1 |
| 6 | 0x5171c4 | 0x5171d7 | 2 | 2 |
| 7 | 0x5171e3 | 0x517205 | 1 | 1 |
| 8 | 0x5171d9 | 0x5171e1 | 1 | 1 |
| 9 | 0x517209 | 0x51721c | 2 | 2 |
| 10 | 0x51722d | 0x517251 | 1 | 1 |
| 11 | 0x51721e | 0x51722b | 1 | 1 |
| 12 | 0x517255 | 0x517323 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_8` | local | 11 |
| `fStack_c` | local | 11 |
| `fVar10` | local | 4 |
| `fVar6` | local | 6 |
| `fVar7` | local | 6 |
| `fVar9` | local | 6 |
| `iVar1` | local | 5 |
| `iVar3` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_10` | param | 1 |
| `param_11` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `param_9` | param | 1 |
| `pfVar2` | local | 1 |
| `puVar5` | local | 3 |
| `uStack_4` | local | 9 |
| `uVar11` | local | 5 |
| `uVar12` | local | 2 |
| `uVar13` | local | 2 |
| `uVar4` | local | 4 |
| `uVar8` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int * |
| parameter | param_1 | int * |
| parameter | param_4 | undefined4 * |
| parameter | param_3 | undefined4 * |
| parameter | param_6 | float * |
| parameter | param_5 | undefined4 * |
| parameter | param_8 | float * |
| parameter | param_7 | float * |
| parameter | param_10 | float * |
| parameter | param_9 | float * |
| parameter | param_11 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x10, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x14, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (const, 0x63, 4) |
| call_arg | callee: (const, 0x69, 4) |
| global_write | addr: (stack, 0x18, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (const, 0x63, 4) |
| global_write | addr: (stack, 0x1c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x20, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x24, 4) |
| global_write | addr: (stack, 0x28, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x2c, 4) |
| call_arg | callee: (ram, 0x534250, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00517136["FUN_00517136"]
    FUN_00407e04_caller["FUN_00407e04"]
    FUN_00407e04_caller --> FUN_00517136
    None_callee[""]
    FUN_00517136 -->|"call"| None_callee
    None_callee[""]
    FUN_00517136 -->|"call"| None_callee
    None_callee[""]
    FUN_00517136 -->|"call"| None_callee
    None_callee[""]
    FUN_00517136 -->|"call"| None_callee
    FUN_00534250_callee["FUN_00534250"]
    FUN_00517136 -->|"call"| FUN_00534250_callee
    FUN_0040fd10_callee["FUN_0040fd10"]
    FUN_00517136 -->|"call"| FUN_0040fd10_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00407e04` | `—` | `0x407e04` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x5171ee` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x5171ff` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x517238` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x51724b` | No | No |  |
| `FUN_00534250` | `—` | `0x534250` | `0x51730a` | No | No |  |
| `FUN_0040fd10` | `—` | `0x40fd10` | `0x517319` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x407e0a` | FUN_00407e04 | — | UNCONDITIONAL_CALL | Yes | Yes |
