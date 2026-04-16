# Function: `FUN_006008a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6008a0` |
| **Signature** | `undefined FUN_006008a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 32 | **Edges:** 49

```mermaid
flowchart TD
    BB0["Block 0\n0x6008a0\n0x6008dd"]
    BB1["Block 1\n0x6008df\n0x6008e7"]
    BB2["Block 2\n0x6008e9\n0x6008f4"]
    BB3["Block 3\n0x6008f7\n0x600902"]
    BB4["Block 4\n0x600994\n0x60099d"]
    BB5["Block 5\n0x6009f0\n0x6009f5"]
    BB6["Block 6\n0x6009f7\n0x600a01"]
    BB7["Block 7\n0x600a03\n0x600a15"]
    BB8["Block 8\n0x60099f\n0x6009a8"]
    BB9["Block 9\n0x6009aa\n0x6009cb"]
    BB10["Block 10\n0x6009cd\n0x6009d2"]
    BB11["Block 11\n0x6009d4\n0x6009ee"]
    BB12["Block 12\n0x600908\n0x60090d"]
    BB13["Block 13\n0x600963\n0x600965"]
    BB14["Block 14\n0x60096b\n0x60096f"]
    BB15["Block 15\n0x600975\n0x60098f"]
    BB16["Block 16\n0x60090f\n0x600914"]
    BB17["Block 17\n0x600935\n0x600937"]
    BB18["Block 18\n0x60093d\n0x60095e"]
    BB19["Block 19\n0x600916\n0x600930"]
    BB20["Block 20\n0x600a24\n0x600a3e"]
    BB21["Block 21\n0x600a43\n0x600a48"]
    BB22["Block 22\n0x600ab5\n0x600ab7"]
    BB23["Block 23\n0x600ab9\n0x600abd"]
    BB24["Block 24\n0x600abf\n0x600af2"]
    BB25["Block 25\n0x600a4a\n0x600a4f"]
    BB26["Block 26\n0x600a74\n0x600a76"]
    BB27["Block 27\n0x600a7c\n0x600a9c"]
    BB28["Block 28\n0x600a51\n0x600a72"]
    BB29["Block 29\n0x600a9d\n0x600ab3"]
    BB30["Block 30\n0x600af6\n0x600afa"]
    BB31["Block 31\n0x600aff\n0x600b23"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB12
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB21
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB21
    BB7 -->|"fallthrough"| BB20
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB20
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB21
    BB11 -->|"fallthrough"| BB20
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB16
    BB13 -->|"branch false"| BB21
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB21
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB20
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB19
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB21
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB25
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB31
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB31
    BB24 -->|"fallthrough"| BB30
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB31
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB31
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6008a0 | 0x6008dd | 0 | 2 |
| 1 | 0x6008df | 0x6008e7 | 1 | 2 |
| 2 | 0x6008e9 | 0x6008f4 | 1 | 1 |
| 3 | 0x6008f7 | 0x600902 | 3 | 2 |
| 4 | 0x600994 | 0x60099d | 1 | 2 |
| 5 | 0x6009f0 | 0x6009f5 | 1 | 2 |
| 6 | 0x6009f7 | 0x600a01 | 1 | 2 |
| 7 | 0x600a03 | 0x600a15 | 1 | 1 |
| 8 | 0x60099f | 0x6009a8 | 1 | 2 |
| 9 | 0x6009aa | 0x6009cb | 1 | 1 |
| 10 | 0x6009cd | 0x6009d2 | 1 | 2 |
| 11 | 0x6009d4 | 0x6009ee | 1 | 1 |
| 12 | 0x600908 | 0x60090d | 1 | 2 |
| 13 | 0x600963 | 0x600965 | 1 | 2 |
| 14 | 0x60096b | 0x60096f | 1 | 2 |
| 15 | 0x600975 | 0x60098f | 1 | 1 |
| 16 | 0x60090f | 0x600914 | 1 | 2 |
| 17 | 0x600935 | 0x600937 | 1 | 2 |
| 18 | 0x60093d | 0x60095e | 1 | 1 |
| 19 | 0x600916 | 0x600930 | 1 | 1 |
| 20 | 0x600a24 | 0x600a3e | 6 | 1 |
| 21 | 0x600a43 | 0x600a48 | 7 | 2 |
| 22 | 0x600ab5 | 0x600ab7 | 1 | 2 |
| 23 | 0x600ab9 | 0x600abd | 1 | 2 |
| 24 | 0x600abf | 0x600af2 | 1 | 1 |
| 25 | 0x600a4a | 0x600a4f | 1 | 2 |
| 26 | 0x600a74 | 0x600a76 | 1 | 2 |
| 27 | 0x600a7c | 0x600a9c | 1 | 1 |
| 28 | 0x600a51 | 0x600a72 | 1 | 1 |
| 29 | 0x600a9d | 0x600ab3 | 2 | 1 |
| 30 | 0x600af6 | 0x600afa | 2 | 1 |
| 31 | 0x600aff | 0x600b23 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `appuStack_20` | local | 23 |
| `appuStack_34` | local | 26 |
| `bVar1` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `ppuVar2` | local | 10 |
| `puStack_8` | local | 22 |
| `pvStack_c` | local | 23 |
| `uStack_4` | local | 32 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4ac450, 8) |
| call_arg | callee: (ram, 0x4ac450, 8) |
| call_arg | callee: (ram, 0x4ac450, 8) |
| call_arg | callee: (ram, 0x4ac450, 8) |
| call_arg | callee: (ram, 0x4ac450, 8) |
| call_arg | callee: (ram, 0x4ac450, 8) |
| call_arg | callee: (ram, 0x4ab420, 8) |
| call_arg | callee: (ram, 0x4ac480, 8) |
| call_arg | callee: (ram, 0x4ac450, 8) |
| call_arg | callee: (ram, 0x4ac450, 8) |
| call_arg | callee: (ram, 0x4ab420, 8) |
| call_arg | callee: (ram, 0x4ac450, 8) |
| call_arg | callee: (ram, 0x4ab420, 8) |
| call_arg | callee: (ram, 0x4ac480, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006008a0["FUN_006008a0"]
    FUN_00607e30_caller["FUN_00607e30"]
    FUN_00607e30_caller --> FUN_006008a0
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006008a0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006008a0 -->|"call"| FUN_00821b40_callee
    FUN_004ac450_callee["FUN_004ac450"]
    FUN_006008a0 -->|"call"| FUN_004ac450_callee
    FUN_004ac450_callee["FUN_004ac450"]
    FUN_006008a0 -->|"call"| FUN_004ac450_callee
    FUN_004ac450_callee["FUN_004ac450"]
    FUN_006008a0 -->|"call"| FUN_004ac450_callee
    FUN_004ac450_callee["FUN_004ac450"]
    FUN_006008a0 -->|"call"| FUN_004ac450_callee
    FUN_004ac450_callee["FUN_004ac450"]
    FUN_006008a0 -->|"call"| FUN_004ac450_callee
    FUN_004ac450_callee["FUN_004ac450"]
    FUN_006008a0 -->|"call"| FUN_004ac450_callee
    FUN_004ab420_callee["FUN_004ab420"]
    FUN_006008a0 -->|"call"| FUN_004ab420_callee
    FUN_004ac480_callee["FUN_004ac480"]
    FUN_006008a0 -->|"call"| FUN_004ac480_callee
    FUN_004ac450_callee["FUN_004ac450"]
    FUN_006008a0 -->|"call"| FUN_004ac450_callee
    FUN_004ac450_callee["FUN_004ac450"]
    FUN_006008a0 -->|"call"| FUN_004ac450_callee
    FUN_004ab420_callee["FUN_004ab420"]
    FUN_006008a0 -->|"call"| FUN_004ab420_callee
    FUN_004ac450_callee["FUN_004ac450"]
    FUN_006008a0 -->|"call"| FUN_004ac450_callee
    FUN_004ab420_callee["FUN_004ab420"]
    FUN_006008a0 -->|"call"| FUN_004ab420_callee
    FUN_004ac480_callee["FUN_004ac480"]
    FUN_006008a0 -->|"call"| FUN_004ac480_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00607e30` | `—` | `0x607e30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6008c8` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6008ef` | No | No |  |
| `FUN_004ac450` | `—` | `0x4ac450` | `0x60091a` | No | No |  |
| `FUN_004ac450` | `—` | `0x4ac450` | `0x600941` | No | No |  |
| `FUN_004ac450` | `—` | `0x4ac450` | `0x600979` | No | No |  |
| `FUN_004ac450` | `—` | `0x4ac450` | `0x6009ae` | No | No |  |
| `FUN_004ac450` | `—` | `0x4ac450` | `0x6009d8` | No | No |  |
| `FUN_004ac450` | `—` | `0x4ac450` | `0x600a07` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x600a2d` | No | No |  |
| `FUN_004ac480` | `—` | `0x4ac480` | `0x600a3e` | No | No |  |
| `FUN_004ac450` | `—` | `0x4ac450` | `0x600a55` | No | No |  |
| `FUN_004ac450` | `—` | `0x4ac450` | `0x600a80` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x600aa6` | No | No |  |
| `FUN_004ac450` | `—` | `0x4ac450` | `0x600ac3` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x600ae9` | No | No |  |
| `FUN_004ac480` | `—` | `0x4ac480` | `0x600afa` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x607ec9` | FUN_00607e30 | — | UNCONDITIONAL_CALL | Yes | Yes |
