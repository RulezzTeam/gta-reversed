# Function: `FUN_007d1f60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d1f60` |
| **Signature** | `undefined FUN_007d1f60(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 33 | **Edges:** 48

```mermaid
flowchart TD
    BB0["Block 0\n0x7d1f60\n0x7d1f68"]
    BB1["Block 1\n0x7d1f6e\n0x7d1f74"]
    BB2["Block 2\n0x7d1f7a\n0x7d1f83"]
    BB3["Block 3\n0x7d1f85\n0x7d1f85"]
    BB4["Block 4\n0x7d1f85\n0x7d1f85"]
    BB5["Block 5\n0x7d1f87\n0x7d1fa8"]
    BB6["Block 6\n0x7d1fab\n0x7d1fab"]
    BB7["Block 7\n0x7d1fad\n0x7d1fb3"]
    BB8["Block 8\n0x7d1fb6\n0x7d1fb6"]
    BB9["Block 9\n0x7d1fb8\n0x7d1fdb"]
    BB10["Block 10\n0x7d1fe1\n0x7d1fe1"]
    BB11["Block 11\n0x7d1fe1\n0x7d1fe1"]
    BB12["Block 12\n0x7d1fe3\n0x7d2003"]
    BB13["Block 13\n0x7d2007\n0x7d2007"]
    BB14["Block 14\n0x7d2009\n0x7d200b"]
    BB15["Block 15\n0x7d200e\n0x7d200e"]
    BB16["Block 16\n0x7d2010\n0x7d2038"]
    BB17["Block 17\n0x7d203a\n0x7d2043"]
    BB18["Block 18\n0x7d2046\n0x7d2046"]
    BB19["Block 19\n0x7d2046\n0x7d2046"]
    BB20["Block 20\n0x7d2048\n0x7d2075"]
    BB21["Block 21\n0x7d2078\n0x7d2078"]
    BB22["Block 22\n0x7d207a\n0x7d2084"]
    BB23["Block 23\n0x7d2086\n0x7d2086"]
    BB24["Block 24\n0x7d2088\n0x7d2088"]
    BB25["Block 25\n0x7d208a\n0x7d20a2"]
    BB26["Block 26\n0x7d20a3\n0x7d20a5"]
    BB27["Block 27\n0x7d2086\n0x7d2086"]
    BB28["Block 28\n0x7d2078\n0x7d2078"]
    BB29["Block 29\n0x7d200e\n0x7d200e"]
    BB30["Block 30\n0x7d2007\n0x7d2007"]
    BB31["Block 31\n0x7d1fb6\n0x7d1fb6"]
    BB32["Block 32\n0x7d1fab\n0x7d1fab"]
    BB0 -->|"branch false"| BB26
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB26
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
    BB5 -->|"fallthrough"| BB32
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB32
    BB7 -->|"fallthrough"| BB31
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB31
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB11
    BB12 -->|"fallthrough"| BB30
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB30
    BB14 -->|"fallthrough"| BB29
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB29
    BB16 -->|"branch false"| BB25
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB19
    BB20 -->|"fallthrough"| BB28
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB28
    BB22 -->|"fallthrough"| BB27
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB27
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB17
    BB25 -->|"fallthrough"| BB26
    BB27 -->|"fallthrough"| BB27
    BB28 -->|"fallthrough"| BB28
    BB29 -->|"fallthrough"| BB29
    BB30 -->|"fallthrough"| BB30
    BB31 -->|"fallthrough"| BB31
    BB32 -->|"fallthrough"| BB32
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d1f60 | 0x7d1f68 | 0 | 2 |
| 1 | 0x7d1f6e | 0x7d1f74 | 1 | 2 |
| 2 | 0x7d1f7a | 0x7d1f83 | 1 | 1 |
| 3 | 0x7d1f85 | 0x7d1f85 | 2 | 2 |
| 4 | 0x7d1f85 | 0x7d1f85 | 1 | 2 |
| 5 | 0x7d1f87 | 0x7d1fa8 | 2 | 1 |
| 6 | 0x7d1fab | 0x7d1fab | 2 | 2 |
| 7 | 0x7d1fad | 0x7d1fb3 | 1 | 1 |
| 8 | 0x7d1fb6 | 0x7d1fb6 | 2 | 2 |
| 9 | 0x7d1fb8 | 0x7d1fdb | 1 | 1 |
| 10 | 0x7d1fe1 | 0x7d1fe1 | 2 | 2 |
| 11 | 0x7d1fe1 | 0x7d1fe1 | 1 | 2 |
| 12 | 0x7d1fe3 | 0x7d2003 | 2 | 1 |
| 13 | 0x7d2007 | 0x7d2007 | 2 | 2 |
| 14 | 0x7d2009 | 0x7d200b | 1 | 1 |
| 15 | 0x7d200e | 0x7d200e | 2 | 2 |
| 16 | 0x7d2010 | 0x7d2038 | 1 | 2 |
| 17 | 0x7d203a | 0x7d2043 | 2 | 1 |
| 18 | 0x7d2046 | 0x7d2046 | 2 | 2 |
| 19 | 0x7d2046 | 0x7d2046 | 1 | 2 |
| 20 | 0x7d2048 | 0x7d2075 | 2 | 1 |
| 21 | 0x7d2078 | 0x7d2078 | 2 | 2 |
| 22 | 0x7d207a | 0x7d2084 | 1 | 1 |
| 23 | 0x7d2086 | 0x7d2086 | 2 | 2 |
| 24 | 0x7d2088 | 0x7d2088 | 1 | 2 |
| 25 | 0x7d208a | 0x7d20a2 | 2 | 1 |
| 26 | 0x7d20a3 | 0x7d20a5 | 3 | 0 |
| 27 | 0x7d2086 | 0x7d2086 | 1 | 1 |
| 28 | 0x7d2078 | 0x7d2078 | 1 | 1 |
| 29 | 0x7d200e | 0x7d200e | 1 | 1 |
| 30 | 0x7d2007 | 0x7d2007 | 1 | 1 |
| 31 | 0x7d1fb6 | 0x7d1fb6 | 1 | 1 |
| 32 | 0x7d1fab | 0x7d1fab | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 3 |
| `iVar3` | local | 1 |
| `iVar7` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 7 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 7 |
| `param_9` | param | 1 |
| `pcVar2` | local | 23 |
| `puVar8` | local | 6 |
| `puVar9` | local | 6 |
| `uVar4` | local | 1 |
| `uVar5` | local | 24 |
| `uVar6` | local | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_6 | undefined1 |
| parameter | param_7 | int |
| parameter | param_4 | undefined4 |
| parameter | param_5 | undefined4 |
| parameter | param_2 | int |
| parameter | param_3 | char * |
| parameter | param_1 | int |
| parameter | param_8 | char * |
| parameter | param_9 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7debd0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x100001ce, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x7debd0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x100001c6, 4) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x7debd0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x7debd0, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x100001be, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007d1f60["FUN_007d1f60"]
    FUN_007e5520_caller["FUN_007e5520"]
    FUN_007e5520_caller --> FUN_007d1f60
    FUN_007debd0_callee["FUN_007debd0"]
    FUN_007d1f60 -->|"call"| FUN_007debd0_callee
    FUN_007debd0_callee["FUN_007debd0"]
    FUN_007d1f60 -->|"call"| FUN_007debd0_callee
    FUN_007debd0_callee["FUN_007debd0"]
    FUN_007d1f60 -->|"call"| FUN_007debd0_callee
    FUN_007debd0_callee["FUN_007debd0"]
    FUN_007d1f60 -->|"call"| FUN_007debd0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007e5520` | `—` | `0x7e5520` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007debd0` | `—` | `0x7debd0` | `0x7d1f8f` | No | No |  |
| `FUN_007debd0` | `—` | `0x7debd0` | `0x7d1feb` | No | No |  |
| `FUN_007debd0` | `—` | `0x7debd0` | `0x7d2019` | No | No |  |
| `FUN_007debd0` | `—` | `0x7debd0` | `0x7d2054` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7e59b9` | FUN_007e5520 | — | UNCONDITIONAL_CALL | Yes | Yes |
