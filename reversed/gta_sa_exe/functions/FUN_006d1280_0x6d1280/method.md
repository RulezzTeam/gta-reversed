# Function: `FUN_006d1280`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d1280` |
| **Signature** | `undefined FUN_006d1280(void)` |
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
    BB0["Block 0\n0x6d1280\n0x6d128a"]
    BB1["Block 1\n0x6d128c\n0x6d128f"]
    BB2["Block 2\n0x6d1292\n0x6d129b"]
    BB3["Block 3\n0x6d129d\n0x6d12a4"]
    BB4["Block 4\n0x6d12a6\n0x6d12b2"]
    BB5["Block 5\n0x6d12b4\n0x6d12c2"]
    BB6["Block 6\n0x6d12c4\n0x6d12c8"]
    BB7["Block 7\n0x6d12cb\n0x6d12d7"]
    BB8["Block 8\n0x6d12d9\n0x6d12e5"]
    BB9["Block 9\n0x6d12e7\n0x6d12f9"]
    BB10["Block 10\n0x6d12c4\n0x6d12c8"]
    BB11["Block 11\n0x6d12fb\n0x6d1311"]
    BB12["Block 12\n0x6d1313\n0x6d1316"]
    BB13["Block 13\n0x6d1318\n0x6d131c"]
    BB14["Block 14\n0x6d131e\n0x6d132f"]
    BB15["Block 15\n0x6d12c4\n0x6d12c8"]
    BB16["Block 16\n0x6d1331\n0x6d1335"]
    BB17["Block 17\n0x6d12c4\n0x6d12c8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB17
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB17
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB17
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d1280 | 0x6d128a | 0 | 2 |
| 1 | 0x6d128c | 0x6d128f | 1 | 0 |
| 2 | 0x6d1292 | 0x6d129b | 1 | 2 |
| 3 | 0x6d129d | 0x6d12a4 | 1 | 2 |
| 4 | 0x6d12a6 | 0x6d12b2 | 1 | 2 |
| 5 | 0x6d12b4 | 0x6d12c2 | 1 | 2 |
| 6 | 0x6d12c4 | 0x6d12c8 | 1 | 0 |
| 7 | 0x6d12cb | 0x6d12d7 | 4 | 2 |
| 8 | 0x6d12d9 | 0x6d12e5 | 1 | 2 |
| 9 | 0x6d12e7 | 0x6d12f9 | 1 | 2 |
| 10 | 0x6d12c4 | 0x6d12c8 | 1 | 0 |
| 11 | 0x6d12fb | 0x6d1311 | 3 | 2 |
| 12 | 0x6d1313 | 0x6d1316 | 1 | 2 |
| 13 | 0x6d1318 | 0x6d131c | 1 | 2 |
| 14 | 0x6d131e | 0x6d132f | 1 | 2 |
| 15 | 0x6d12c4 | 0x6d12c8 | 1 | 0 |
| 16 | 0x6d1331 | 0x6d1335 | 3 | 0 |
| 17 | 0x6d12c4 | 0x6d12c8 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iVar2` | local | 5 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_3 | char * |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| global_write | addr: (stack, 0xc, 4) |
| call_arg | callee: (ram, 0x5448b0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006d1280["FUN_006d1280"]
    FUN_006a7650_caller["FUN_006a7650"]
    FUN_006a7650_caller --> FUN_006d1280
    FUN_006d7c97_caller["FUN_006d7c97"]
    FUN_006d7c97_caller --> FUN_006d1280
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_006d1280 -->|"call"| FUN_0056e210_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_006d1280 -->|"call"| FUN_0056e0d0_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_006d1280 -->|"call"| FUN_0056e210_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_006d1280 -->|"call"| FUN_0056e210_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_006d1280 -->|"call"| FUN_0056e210_callee
    FUN_005448b0_callee["FUN_005448b0"]
    FUN_006d1280 -->|"call"| FUN_005448b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006a7650` | `—` | `0x6a7650` |
| `FUN_006d7c97` | `—` | `0x6d7c97` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e210` | `—` | `0x56e210` | `0x6d12a8` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x6d12b8` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x6d12cd` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x6d12db` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x6d12e9` | No | No |  |
| `FUN_005448b0` | `—` | `0x5448b0` | `0x6d130a` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6d7cc7` | FUN_006d7c97 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a7bea` | FUN_006a7650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cc60d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
