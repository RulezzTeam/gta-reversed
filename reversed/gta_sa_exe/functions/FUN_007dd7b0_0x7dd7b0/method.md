# Function: `FUN_007dd7b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7dd7b0` |
| **Signature** | `undefined FUN_007dd7b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 35 | **Edges:** 51

```mermaid
flowchart TD
    BB0["Block 0\n0x7dd7b0\n0x7dd7d1"]
    BB1["Block 1\n0x7dd7d7\n0x7dd7df"]
    BB2["Block 2\n0x7dd7e5\n0x7dd7f4"]
    BB3["Block 3\n0x7dd808\n0x7dd81b"]
    BB4["Block 4\n0x7dd821\n0x7dd878"]
    BB5["Block 5\n0x7dd87a\n0x7dd87c"]
    BB6["Block 6\n0x7dd7f6\n0x7dd806"]
    BB7["Block 7\n0x7dd87e\n0x7dd881"]
    BB8["Block 8\n0x7dd883\n0x7dd88b"]
    BB9["Block 9\n0x7dd891\n0x7dd8b6"]
    BB10["Block 10\n0x7dd8b9\n0x7dd8b9"]
    BB11["Block 11\n0x7dd8b9\n0x7dd8b9"]
    BB12["Block 12\n0x7dd8bb\n0x7dd8bd"]
    BB13["Block 13\n0x7dd8c0\n0x7dd8c0"]
    BB14["Block 14\n0x7dd8c0\n0x7dd8c0"]
    BB15["Block 15\n0x7dd8c2\n0x7dd8c8"]
    BB16["Block 16\n0x7ddac2\n0x7ddac8"]
    BB17["Block 17\n0x7dd8c9\n0x7dd8cc"]
    BB18["Block 18\n0x7dd8d0\n0x7dd8e1"]
    BB19["Block 19\n0x7dd9c1\n0x7dd9c4"]
    BB20["Block 20\n0x7dd9f2\n0x7dda00"]
    BB21["Block 21\n0x7dda06\n0x7dda5f"]
    BB22["Block 22\n0x7dda61\n0x7dda63"]
    BB23["Block 23\n0x7dda65\n0x7dda75"]
    BB24["Block 24\n0x7dda78\n0x7ddab2"]
    BB25["Block 25\n0x7ddab5\n0x7ddabf"]
    BB26["Block 26\n0x7dd9c6\n0x7dd9ce"]
    BB27["Block 27\n0x7dd9df\n0x7dd9ed"]
    BB28["Block 28\n0x7dd9d0\n0x7dd9da"]
    BB29["Block 29\n0x7dd8e7\n0x7dd8ef"]
    BB30["Block 30\n0x7dd8f1\n0x7dd94e"]
    BB31["Block 31\n0x7dd950\n0x7dd952"]
    BB32["Block 32\n0x7dd954\n0x7dd964"]
    BB33["Block 33\n0x7dd967\n0x7dd9bc"]
    BB34["Block 34\n0x7ddac2\n0x7ddac8"]
    BB0 -->|"branch false"| BB34
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB17
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB17
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB3
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB3
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB17
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB34
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB11
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB14
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB29
    BB19 -->|"branch false"| BB26
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB25
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB34
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB18
    BB28 -->|"fallthrough"| BB18
    BB29 -->|"branch false"| BB18
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB33
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7dd7b0 | 0x7dd7d1 | 0 | 2 |
| 1 | 0x7dd7d7 | 0x7dd7df | 1 | 2 |
| 2 | 0x7dd7e5 | 0x7dd7f4 | 1 | 2 |
| 3 | 0x7dd808 | 0x7dd81b | 3 | 2 |
| 4 | 0x7dd821 | 0x7dd878 | 1 | 2 |
| 5 | 0x7dd87a | 0x7dd87c | 1 | 2 |
| 6 | 0x7dd7f6 | 0x7dd806 | 1 | 1 |
| 7 | 0x7dd87e | 0x7dd881 | 2 | 2 |
| 8 | 0x7dd883 | 0x7dd88b | 1 | 2 |
| 9 | 0x7dd891 | 0x7dd8b6 | 1 | 1 |
| 10 | 0x7dd8b9 | 0x7dd8b9 | 2 | 2 |
| 11 | 0x7dd8b9 | 0x7dd8b9 | 1 | 1 |
| 12 | 0x7dd8bb | 0x7dd8bd | 1 | 1 |
| 13 | 0x7dd8c0 | 0x7dd8c0 | 2 | 2 |
| 14 | 0x7dd8c0 | 0x7dd8c0 | 1 | 1 |
| 15 | 0x7dd8c2 | 0x7dd8c8 | 1 | 0 |
| 16 | 0x7ddac2 | 0x7ddac8 | 1 | 0 |
| 17 | 0x7dd8c9 | 0x7dd8cc | 3 | 1 |
| 18 | 0x7dd8d0 | 0x7dd8e1 | 5 | 2 |
| 19 | 0x7dd9c1 | 0x7dd9c4 | 1 | 2 |
| 20 | 0x7dd9f2 | 0x7dda00 | 1 | 2 |
| 21 | 0x7dda06 | 0x7dda5f | 1 | 2 |
| 22 | 0x7dda61 | 0x7dda63 | 1 | 2 |
| 23 | 0x7dda65 | 0x7dda75 | 1 | 1 |
| 24 | 0x7dda78 | 0x7ddab2 | 3 | 1 |
| 25 | 0x7ddab5 | 0x7ddabf | 2 | 1 |
| 26 | 0x7dd9c6 | 0x7dd9ce | 1 | 2 |
| 27 | 0x7dd9df | 0x7dd9ed | 1 | 1 |
| 28 | 0x7dd9d0 | 0x7dd9da | 1 | 1 |
| 29 | 0x7dd8e7 | 0x7dd8ef | 1 | 2 |
| 30 | 0x7dd8f1 | 0x7dd94e | 1 | 2 |
| 31 | 0x7dd950 | 0x7dd952 | 1 | 2 |
| 32 | 0x7dd954 | 0x7dd964 | 1 | 1 |
| 33 | 0x7dd967 | 0x7dd9bc | 3 | 1 |
| 34 | 0x7ddac2 | 0x7ddac8 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar3` | local | 3 |
| `iStack_4` | local | 23 |
| `iVar2` | local | 1 |
| `iVar4` | local | 3 |
| `iVar7` | local | 2 |
| `param_1` | param | 25 |
| `puVar8` | local | 6 |
| `uStack_5` | local | 23 |
| `uStack_6` | local | 23 |
| `uStack_7` | local | 23 |
| `uStack_8` | local | 23 |
| `uVar1` | local | 2 |
| `uVar5` | local | 4 |
| `uVar6` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x100002c7, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x7dfa90, 8) |
| call_arg | callee: (ram, 0x7d2be0, 8) |
| call_arg | callee: (ram, 0x7d2be0, 8) |
| call_arg | callee: (ram, 0x7d2e10, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7d2be0, 8) |
| call_arg | callee: (ram, 0x7d2be0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x7d34f0, 8) |
| call_arg | callee: (ram, 0x7d34f0, 8) |
| call_arg | callee: (ram, 0x7d2be0, 8) |
| call_arg | callee: (ram, 0x7d2be0, 8) |
| call_arg | callee: (ram, 0x7d2e10, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7d2be0, 8) |
| call_arg | callee: (ram, 0x7d2be0, 8) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_007dd7b0["FUN_007dd7b0"]
    FUN_007de900_caller["FUN_007de900"]
    FUN_007de900_caller --> FUN_007dd7b0
    FUN_007d0720_caller["FUN_007d0720"]
    FUN_007d0720_caller --> FUN_007dd7b0
    FUN_007dfa90_callee["FUN_007dfa90"]
    FUN_007dd7b0 -->|"call"| FUN_007dfa90_callee
    FUN_007d2be0_callee["FUN_007d2be0"]
    FUN_007dd7b0 -->|"call"| FUN_007d2be0_callee
    FUN_007d2be0_callee["FUN_007d2be0"]
    FUN_007dd7b0 -->|"call"| FUN_007d2be0_callee
    FUN_007d2e10_callee["FUN_007d2e10"]
    FUN_007dd7b0 -->|"call"| FUN_007d2e10_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007dd7b0 -->|"call"| FUN_007d2e30_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007dd7b0 -->|"call"| FUN_007d2e30_callee
    FUN_007d2be0_callee["FUN_007d2be0"]
    FUN_007dd7b0 -->|"call"| FUN_007d2be0_callee
    FUN_007d2be0_callee["FUN_007d2be0"]
    FUN_007dd7b0 -->|"call"| FUN_007d2be0_callee
    FUN_007d34f0_callee["FUN_007d34f0"]
    FUN_007dd7b0 -->|"call"| FUN_007d34f0_callee
    FUN_007d34f0_callee["FUN_007d34f0"]
    FUN_007dd7b0 -->|"call"| FUN_007d34f0_callee
    FUN_007d2be0_callee["FUN_007d2be0"]
    FUN_007dd7b0 -->|"call"| FUN_007d2be0_callee
    FUN_007d2be0_callee["FUN_007d2be0"]
    FUN_007dd7b0 -->|"call"| FUN_007d2be0_callee
    FUN_007d2e10_callee["FUN_007d2e10"]
    FUN_007dd7b0 -->|"call"| FUN_007d2e10_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007dd7b0 -->|"call"| FUN_007d2e30_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007dd7b0 -->|"call"| FUN_007d2e30_callee
    FUN_007d2be0_callee["FUN_007d2be0"]
    FUN_007dd7b0 -->|"call"| FUN_007d2be0_callee
    FUN_007d2be0_callee["FUN_007d2be0"]
    FUN_007dd7b0 -->|"call"| FUN_007d2be0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007de900` | `—` | `0x7de900` |
| `FUN_007d0720` | `—` | `0x7d0720` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007dfa90` | `—` | `0x7dfa90` | `0x7dd8d7` | No | No |  |
| `FUN_007d2be0` | `—` | `0x7d2be0` | `0x7dd924` | No | No |  |
| `FUN_007d2be0` | `—` | `0x7d2be0` | `0x7dd931` | No | No |  |
| `FUN_007d2e10` | `—` | `0x7d2e10` | `0x7dd937` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7dd944` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7dd957` | No | No |  |
| `FUN_007d2be0` | `—` | `0x7d2be0` | `0x7dd95f` | No | No |  |
| `FUN_007d2be0` | `—` | `0x7d2be0` | `0x7dd994` | No | No |  |
| `FUN_007d34f0` | `—` | `0x7d34f0` | `0x7dd9d2` | No | No |  |
| `FUN_007d34f0` | `—` | `0x7d34f0` | `0x7dd9e5` | No | No |  |
| `FUN_007d2be0` | `—` | `0x7d2be0` | `0x7dda35` | No | No |  |
| `FUN_007d2be0` | `—` | `0x7d2be0` | `0x7dda42` | No | No |  |
| `FUN_007d2e10` | `—` | `0x7d2e10` | `0x7dda48` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7dda55` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7dda68` | No | No |  |
| `FUN_007d2be0` | `—` | `0x7d2be0` | `0x7dda70` | No | No |  |
| `FUN_007d2be0` | `—` | `0x7d2be0` | `0x7ddaa5` | No | No |  |
| `FUN_007df8b0` | `—` | `0x7df8b0` | `0x7ddaba` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7d08d4` | FUN_007d0720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dea46` | FUN_007de900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d0781` | FUN_007d0720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d07a3` | FUN_007d0720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d07bc` | FUN_007d0720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d07df` | FUN_007d0720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d07f9` | FUN_007d0720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d0817` | FUN_007d0720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d082c` | FUN_007d0720 | — | UNCONDITIONAL_CALL | Yes | Yes |
