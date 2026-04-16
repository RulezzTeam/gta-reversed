# Function: `FUN_0050bab0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x50bab0` |
| **Signature** | `undefined FUN_0050bab0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 32 | **Edges:** 46

```mermaid
flowchart TD
    BB0["Block 0\n0x50bab0\n0x50bb0c"]
    BB1["Block 1\n0x50bb38\n0x50bb43"]
    BB2["Block 2\n0x50bb45\n0x50bb46"]
    BB3["Block 3\n0x50bb4b\n0x50bb58"]
    BB4["Block 4\n0x50bb0e\n0x50bb19"]
    BB5["Block 5\n0x50bb1b\n0x50bb1c"]
    BB6["Block 6\n0x50bb21\n0x50bb36"]
    BB7["Block 7\n0x50bb5a\n0x50bb7a"]
    BB8["Block 8\n0x50bb7c\n0x50bb7c"]
    BB9["Block 9\n0x50bb85\n0x50bba1"]
    BB10["Block 10\n0x50bba3\n0x50bba6"]
    BB11["Block 11\n0x50bba8\n0x50bba8"]
    BB12["Block 12\n0x50bbb1\n0x50bbcb"]
    BB13["Block 13\n0x50bbcd\n0x50bbda"]
    BB14["Block 14\n0x50bbdc\n0x50bbdd"]
    BB15["Block 15\n0x50bbe2\n0x50bbf8"]
    BB16["Block 16\n0x50bbfd\n0x50bc00"]
    BB17["Block 17\n0x50bc06\n0x50bc0d"]
    BB18["Block 18\n0x50bc13\n0x50bc1b"]
    BB19["Block 19\n0x50bc21\n0x50bc25"]
    BB20["Block 20\n0x50bc27\n0x50bc33"]
    BB21["Block 21\n0x50bc38\n0x50bc46"]
    BB22["Block 22\n0x50bc4c\n0x50bc52"]
    BB23["Block 23\n0x50bc58\n0x50bc60"]
    BB24["Block 24\n0x50bc66\n0x50bc6e"]
    BB25["Block 25\n0x50bcf8\n0x50bd12"]
    BB26["Block 26\n0x50bd13\n0x50bd1c"]
    BB27["Block 27\n0x50bc74\n0x50bc76"]
    BB28["Block 28\n0x50bccf\n0x50bcf7"]
    BB29["Block 29\n0x50bc78\n0x50bc7b"]
    BB30["Block 30\n0x50bca6\n0x50bcce"]
    BB31["Block 31\n0x50bc7d\n0x50bca5"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB7
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB26
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB26
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB26
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB25
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB27
    BB25 -->|"fallthrough"| BB26
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB31
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x50bab0 | 0x50bb0c | 0 | 2 |
| 1 | 0x50bb38 | 0x50bb43 | 1 | 2 |
| 2 | 0x50bb45 | 0x50bb46 | 1 | 1 |
| 3 | 0x50bb4b | 0x50bb58 | 2 | 1 |
| 4 | 0x50bb0e | 0x50bb19 | 1 | 2 |
| 5 | 0x50bb1b | 0x50bb1c | 1 | 1 |
| 6 | 0x50bb21 | 0x50bb36 | 2 | 1 |
| 7 | 0x50bb5a | 0x50bb7a | 2 | 2 |
| 8 | 0x50bb7c | 0x50bb7c | 1 | 1 |
| 9 | 0x50bb85 | 0x50bba1 | 2 | 2 |
| 10 | 0x50bba3 | 0x50bba6 | 1 | 2 |
| 11 | 0x50bba8 | 0x50bba8 | 2 | 1 |
| 12 | 0x50bbb1 | 0x50bbcb | 2 | 2 |
| 13 | 0x50bbcd | 0x50bbda | 1 | 2 |
| 14 | 0x50bbdc | 0x50bbdd | 1 | 1 |
| 15 | 0x50bbe2 | 0x50bbf8 | 2 | 1 |
| 16 | 0x50bbfd | 0x50bc00 | 2 | 2 |
| 17 | 0x50bc06 | 0x50bc0d | 1 | 2 |
| 18 | 0x50bc13 | 0x50bc1b | 1 | 2 |
| 19 | 0x50bc21 | 0x50bc25 | 1 | 2 |
| 20 | 0x50bc27 | 0x50bc33 | 1 | 1 |
| 21 | 0x50bc38 | 0x50bc46 | 2 | 2 |
| 22 | 0x50bc4c | 0x50bc52 | 1 | 2 |
| 23 | 0x50bc58 | 0x50bc60 | 1 | 2 |
| 24 | 0x50bc66 | 0x50bc6e | 1 | 2 |
| 25 | 0x50bcf8 | 0x50bd12 | 4 | 1 |
| 26 | 0x50bd13 | 0x50bd1c | 4 | 0 |
| 27 | 0x50bc74 | 0x50bc76 | 1 | 2 |
| 28 | 0x50bccf | 0x50bcf7 | 1 | 0 |
| 29 | 0x50bc78 | 0x50bc7b | 1 | 2 |
| 30 | 0x50bca6 | 0x50bcce | 1 | 0 |
| 31 | 0x50bc7d | 0x50bca5 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 2 |
| `in_ECX` | local | 1 |
| `piVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x571a00, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (unique, 0x6800, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_0050bab0["FUN_0050bab0"]
    FUN_0052b505_caller["FUN_0052b505"]
    FUN_0052b505_caller --> FUN_0050bab0
    FUN_004404a0_caller["FUN_004404a0"]
    FUN_004404a0_caller --> FUN_0050bab0
    FUN_0049c490_caller["FUN_0049c490"]
    FUN_0049c490_caller --> FUN_0050bab0
    FUN_005afd60_caller["FUN_005afd60"]
    FUN_005afd60_caller --> FUN_0050bab0
    FUN_00442060_caller["FUN_00442060"]
    FUN_00442060_caller --> FUN_0050bab0
    FUN_00570aab_caller["FUN_00570aab"]
    FUN_00570aab_caller --> FUN_0050bab0
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_0050bab0 -->|"call"| FUN_0056e0d0_callee
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_0050bab0 -->|"call"| FUN_00571a00_callee
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_0050bab0 -->|"call"| FUN_00571a00_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_0050bab0 -->|"call"| FUN_0056e0d0_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_0050bab0 -->|"call"| FUN_00571b70_callee
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_0050bab0 -->|"call"| FUN_00571a00_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_0050bab0 -->|"call"| FUN_00571b70_callee
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_0050bab0 -->|"call"| FUN_00571a00_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_0050bab0 -->|"call"| FUN_00571b70_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_0050bab0 -->|"call"| FUN_00571b70_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_0050bab0 -->|"call"| FUN_00571b70_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_0050bab0 -->|"call"| FUN_00571b70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0052b505` | `—` | `0x52b505` |
| `FUN_004404a0` | `—` | `0x4404a0` |
| `FUN_0049c490` | `—` | `0x49c490` |
| `FUN_005afd60` | `—` | `0x5afd60` |
| `FUN_00442060` | `—` | `0x442060` |
| `FUN_00570aab` | `—` | `0x570aab` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x50baf6` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x50bb1c` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x50bb46` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x50bb4e` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x50bb5b` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x50bbdd` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x50bbf8` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x50bc28` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x50bc96` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x50bcbf` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x50bce8` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x50bd0d` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x52b64f` | FUN_0052b505 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5afeee` | FUN_005afd60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x440775` | FUN_004404a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4807a3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49c533` | FUN_0049c490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x570b35` | FUN_00570aab | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4422f9` | FUN_00442060 | — | UNCONDITIONAL_CALL | Yes | Yes |
