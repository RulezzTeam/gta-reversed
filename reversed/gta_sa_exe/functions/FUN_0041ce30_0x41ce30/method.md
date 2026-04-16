# Function: `FUN_0041ce30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41ce30` |
| **Signature** | `undefined FUN_0041ce30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x41ce30\n0x41ce4f"]
    BB1["Block 1\n0x41cea1\n0x41cea7"]
    BB2["Block 2\n0x41cea9\n0x41ceab"]
    BB3["Block 3\n0x41cead\n0x41cec0"]
    BB4["Block 4\n0x41cec2\n0x41cec2"]
    BB5["Block 5\n0x41cec4\n0x41cecf"]
    BB6["Block 6\n0x41ced1\n0x41cee5"]
    BB7["Block 7\n0x41cee7\n0x41cee7"]
    BB8["Block 8\n0x41cee9\n0x41cef4"]
    BB9["Block 9\n0x41cef6\n0x41cf0d"]
    BB10["Block 10\n0x41cf0f\n0x41cf0f"]
    BB11["Block 11\n0x41cf16\n0x41cf2c"]
    BB12["Block 12\n0x41cf2e\n0x41cf32"]
    BB13["Block 13\n0x41cf35\n0x41cf4b"]
    BB14["Block 14\n0x41cf51\n0x41cf59"]
    BB15["Block 15\n0x41cf8e\n0x41cf96"]
    BB16["Block 16\n0x41cf5b\n0x41cf6b"]
    BB17["Block 17\n0x41cf6e\n0x41cf8d"]
    BB18["Block 18\n0x41ce56\n0x41ce5e"]
    BB19["Block 19\n0x41ce97\n0x41ce9f"]
    BB20["Block 20\n0x41ce60\n0x41ce70"]
    BB21["Block 21\n0x41ce73\n0x41ce96"]
    BB0 -->|"branch"| BB18
    BB0 -->|"branch"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB14
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41ce30 | 0x41ce4f | 0 | 2 |
| 1 | 0x41cea1 | 0x41cea7 | 1 | 2 |
| 2 | 0x41cea9 | 0x41ceab | 1 | 2 |
| 3 | 0x41cead | 0x41cec0 | 2 | 2 |
| 4 | 0x41cec2 | 0x41cec2 | 1 | 1 |
| 5 | 0x41cec4 | 0x41cecf | 2 | 2 |
| 6 | 0x41ced1 | 0x41cee5 | 1 | 2 |
| 7 | 0x41cee7 | 0x41cee7 | 1 | 1 |
| 8 | 0x41cee9 | 0x41cef4 | 2 | 2 |
| 9 | 0x41cef6 | 0x41cf0d | 3 | 2 |
| 10 | 0x41cf0f | 0x41cf0f | 1 | 1 |
| 11 | 0x41cf16 | 0x41cf2c | 2 | 2 |
| 12 | 0x41cf2e | 0x41cf32 | 1 | 1 |
| 13 | 0x41cf35 | 0x41cf4b | 2 | 1 |
| 14 | 0x41cf51 | 0x41cf59 | 2 | 2 |
| 15 | 0x41cf8e | 0x41cf96 | 1 | 1 |
| 16 | 0x41cf5b | 0x41cf6b | 1 | 1 |
| 17 | 0x41cf6e | 0x41cf8d | 2 | 0 |
| 18 | 0x41ce56 | 0x41ce5e | 1 | 2 |
| 19 | 0x41ce97 | 0x41ce9f | 1 | 1 |
| 20 | 0x41ce60 | 0x41ce70 | 1 | 1 |
| 21 | 0x41ce73 | 0x41ce96 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar5` | local | 2 |
| `fVar4` | local | 6 |
| `iVar3` | local | 2 |
| `iVar6` | local | 6 |
| `param_1` | param | 7 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `pfVar1` | local | 6 |
| `pfVar2` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | char |
| parameter | param_1 | int |
| parameter | param_3 | undefined1 |
| parameter | param_2 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x42f870, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_0041ce30["FUN_0041ce30"]
    FUN_0041d350_caller["FUN_0041d350"]
    FUN_0041d350_caller --> FUN_0041ce30
    FUN_00645420_caller["FUN_00645420"]
    FUN_00645420_caller --> FUN_0041ce30
    thunk_FUN_0156a4a0_callee["thunk_FUN_0156a4a0"]
    FUN_0041ce30 -->|"call"| thunk_FUN_0156a4a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0041d350` | `—` | `0x41d350` |
| `FUN_00645420` | `—` | `0x645420` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_0156a4a0` | `—` | `0x42f870` | `0x41cf3b` | No | Yes | FUN_0156a4a0 |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x645527` | FUN_00645420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41d361` | FUN_0041d350 | — | UNCONDITIONAL_CALL | Yes | Yes |
