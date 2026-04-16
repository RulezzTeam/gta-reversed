# Function: `FUN_00539f00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x539f00` |
| **Signature** | `undefined FUN_00539f00(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x539f00\n0x539f28"]
    BB1["Block 1\n0x539f2a\n0x539f37"]
    BB2["Block 2\n0x539f39\n0x539f3f"]
    BB3["Block 3\n0x539f42\n0x539f44"]
    BB4["Block 4\n0x539f46\n0x539f49"]
    BB5["Block 5\n0x539f5f\n0x539f67"]
    BB6["Block 6\n0x539f6d\n0x539fe2"]
    BB7["Block 7\n0x539fe4\n0x539fe5"]
    BB8["Block 8\n0x539fea\n0x539ffe"]
    BB9["Block 9\n0x53a000\n0x53a001"]
    BB10["Block 10\n0x53a006\n0x53a019"]
    BB11["Block 11\n0x53a01b\n0x53a01b"]
    BB12["Block 12\n0x53a01d\n0x53a029"]
    BB13["Block 13\n0x53a02b\n0x53a02c"]
    BB14["Block 14\n0x53a031\n0x53a03b"]
    BB15["Block 15\n0x53a03c\n0x53a042"]
    BB16["Block 16\n0x539f4b\n0x539f52"]
    BB17["Block 17\n0x539f54\n0x539f5c"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB16
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB15
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x539f00 | 0x539f28 | 0 | 2 |
| 1 | 0x539f2a | 0x539f37 | 1 | 2 |
| 2 | 0x539f39 | 0x539f3f | 1 | 0 |
| 3 | 0x539f42 | 0x539f44 | 2 | 1 |
| 4 | 0x539f46 | 0x539f49 | 2 | 2 |
| 5 | 0x539f5f | 0x539f67 | 1 | 2 |
| 6 | 0x539f6d | 0x539fe2 | 1 | 2 |
| 7 | 0x539fe4 | 0x539fe5 | 1 | 1 |
| 8 | 0x539fea | 0x539ffe | 2 | 2 |
| 9 | 0x53a000 | 0x53a001 | 1 | 1 |
| 10 | 0x53a006 | 0x53a019 | 2 | 2 |
| 11 | 0x53a01b | 0x53a01b | 1 | 1 |
| 12 | 0x53a01d | 0x53a029 | 2 | 2 |
| 13 | 0x53a02b | 0x53a02c | 1 | 1 |
| 14 | 0x53a031 | 0x53a03b | 2 | 1 |
| 15 | 0x53a03c | 0x53a042 | 2 | 0 |
| 16 | 0x539f4b | 0x539f52 | 1 | 2 |
| 17 | 0x539f54 | 0x539f5c | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 1 |
| `cVar3` | local | 1 |
| `iVar4` | local | 6 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_6` | param | 1 |
| `param_8` | param | 1 |
| `pbStack_4` | local | 2 |
| `pbVar1` | local | 2 |
| `pbVar6` | local | 4 |
| `uVar5` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | float |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined4 |
| parameter | param_6 | int |
| parameter | param_8 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6e8580, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x100000ee, 4) |
| global_write | addr: (unique, 0x100000f2, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x100000f6, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x100000fe, 4) |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (unique, 0x100000ba, 4) |
| global_write | addr: (unique, 0x100000be, 4) |
| global_write | addr: (unique, 0x100000c2, 4) |
| global_write | addr: (unique, 0x100000c6, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (unique, 0x10000106, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100000ca, 4) |
| global_write | addr: (unique, 0x100000ce, 4) |
| global_write | addr: (unique, 0x100000d2, 4) |
| global_write | addr: (unique, 0x100000d6, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| call_arg | callee: (ram, 0x539360, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00539f00["FUN_00539f00"]
    FUN_0053a450_caller["FUN_0053a450"]
    FUN_0053a450_caller --> FUN_00539f00
    FUN_0053af00_caller["FUN_0053af00"]
    FUN_0053af00_caller --> FUN_00539f00
    FUN_0070c950_caller["FUN_0070c950"]
    FUN_0070c950_caller --> FUN_00539f00
    FUN_00707550_caller["FUN_00707550"]
    FUN_00707550_caller --> FUN_00539f00
    FUN_0056b910_caller["FUN_0056b910"]
    FUN_0056b910_caller --> FUN_00539f00
    FUN_00736a76_caller["FUN_00736a76"]
    FUN_00736a76_caller --> FUN_00539f00
    FUN_006e8580_callee["FUN_006e8580"]
    FUN_00539f00 -->|"call"| FUN_006e8580_callee
    _rand_callee["_rand"]
    FUN_00539f00 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00539f00 -->|"call"| FUN_00821b40_callee
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_00539f00 -->|"call"| FUN_00571a00_callee
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_00539f00 -->|"call"| FUN_00571a00_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_00539f00 -->|"call"| FUN_00571b70_callee
    FUN_00539360_callee["FUN_00539360"]
    FUN_00539f00 -->|"call"| FUN_00539360_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053a450` | `—` | `0x53a450` |
| `FUN_0053af00` | `—` | `0x53af00` |
| `FUN_0070c950` | `—` | `0x70c950` |
| `FUN_00707550` | `—` | `0x707550` |
| `FUN_0056b910` | `—` | `0x56b910` |
| `FUN_00736a76` | `—` | `0x736a76` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006e8580` | `—` | `0x6e8580` | `0x539f1e` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x539f87` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x539fd2` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x539fe5` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x53a001` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x53a02c` | No | No |  |
| `FUN_00539360` | `—` | `0x539360` | `0x53a036` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7373da` | FUN_00736a76 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70765d` | FUN_00707550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53a544` | FUN_0053a450 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53b154` | FUN_0053af00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56b9aa` | FUN_0056b910 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70cb87` | FUN_0070c950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70cc7c` | FUN_0070c950 | — | UNCONDITIONAL_CALL | Yes | Yes |
