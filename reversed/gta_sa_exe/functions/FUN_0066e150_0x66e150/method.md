# Function: `FUN_0066e150`

| Property | Value |
| -------- | ----- |
| **Address** | `0x66e150` |
| **Signature** | `undefined FUN_0066e150(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x66e150\n0x66e16c"]
    BB1["Block 1\n0x66e172\n0x66e17c"]
    BB2["Block 2\n0x66e17e\n0x66e17e"]
    BB3["Block 3\n0x66e181\n0x66e183"]
    BB4["Block 4\n0x66e191\n0x66e253"]
    BB5["Block 5\n0x66e2d1\n0x66e2d6"]
    BB6["Block 6\n0x66e255\n0x66e272"]
    BB7["Block 7\n0x66e27e\n0x66e289"]
    BB8["Block 8\n0x66e28b\n0x66e28d"]
    BB9["Block 9\n0x66e274\n0x66e27c"]
    BB10["Block 10\n0x66e293\n0x66e297"]
    BB11["Block 11\n0x66e2b5\n0x66e2cf"]
    BB12["Block 12\n0x66e299\n0x66e2b3"]
    BB13["Block 13\n0x66e2d9\n0x66e2d9"]
    BB14["Block 14\n0x66e2dc\n0x66e2e6"]
    BB15["Block 15\n0x66e2e8\n0x66e2ed"]
    BB16["Block 16\n0x66e2ef\n0x66e2f4"]
    BB17["Block 17\n0x66e30c\n0x66e317"]
    BB18["Block 18\n0x66e2f6\n0x66e309"]
    BB19["Block 19\n0x66e185\n0x66e18e"]
    BB0 -->|"branch false"| BB14
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB19
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB13
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB18
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x66e150 | 0x66e16c | 0 | 2 |
| 1 | 0x66e172 | 0x66e17c | 1 | 2 |
| 2 | 0x66e17e | 0x66e17e | 1 | 1 |
| 3 | 0x66e181 | 0x66e183 | 2 | 2 |
| 4 | 0x66e191 | 0x66e253 | 1 | 2 |
| 5 | 0x66e2d1 | 0x66e2d6 | 1 | 1 |
| 6 | 0x66e255 | 0x66e272 | 1 | 2 |
| 7 | 0x66e27e | 0x66e289 | 1 | 2 |
| 8 | 0x66e28b | 0x66e28d | 1 | 1 |
| 9 | 0x66e274 | 0x66e27c | 1 | 1 |
| 10 | 0x66e293 | 0x66e297 | 3 | 2 |
| 11 | 0x66e2b5 | 0x66e2cf | 1 | 1 |
| 12 | 0x66e299 | 0x66e2b3 | 1 | 1 |
| 13 | 0x66e2d9 | 0x66e2d9 | 3 | 1 |
| 14 | 0x66e2dc | 0x66e2e6 | 2 | 2 |
| 15 | 0x66e2e8 | 0x66e2ed | 1 | 2 |
| 16 | 0x66e2ef | 0x66e2f4 | 1 | 2 |
| 17 | 0x66e30c | 0x66e317 | 2 | 0 |
| 18 | 0x66e2f6 | 0x66e309 | 2 | 0 |
| 19 | 0x66e185 | 0x66e18e | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 6 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `fVar5` | local | 1 |
| `fVar6` | local | 1 |
| `fVar7` | local | 1 |
| `fVar8` | local | 1 |
| `iVar10` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pfVar11` | local | 2 |
| `pfVar12` | local | 1 |
| `piVar9` | local | 1 |
| `uVar13` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x669340, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x669420, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0066e150["FUN_0066e150"]
    FUN_00671630_caller["FUN_00671630"]
    FUN_00671630_caller --> FUN_0066e150
    FUN_00669340_callee["FUN_00669340"]
    FUN_0066e150 -->|"call"| FUN_00669340_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_0066e150 -->|"call"| FUN_0059c910_callee
    FUN_00669420_callee["FUN_00669420"]
    FUN_0066e150 -->|"call"| FUN_00669420_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_0066e150 -->|"call"| FUN_0059c910_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00671630` | `—` | `0x671630` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00669340` | `—` | `0x669340` | `0x66e1a5` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x66e1ee` | No | No |  |
| `FUN_00669420` | `—` | `0x669420` | `0x66e202` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x66e225` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x67170e` | FUN_00671630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66e6ea` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
