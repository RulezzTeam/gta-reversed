# Function: `FUN_004eb660`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4eb660` |
| **Signature** | `undefined FUN_004eb660(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 45 | **Edges:** 69

```mermaid
flowchart TD
    BB0["Block 0\n0x4eb660\n0x4eb66c"]
    BB1["Block 1\n0x4eb883\n0x4eb885"]
    BB2["Block 2\n0x4eb672\n0x4eb684"]
    BB3["Block 3\n0x4eb686\n0x4eb688"]
    BB4["Block 4\n0x4eb68a\n0x4eb68d"]
    BB5["Block 5\n0x4eb68f\n0x4eb692"]
    BB6["Block 6\n0x4eb694\n0x4eb697"]
    BB7["Block 7\n0x4eb699\n0x4eb69c"]
    BB8["Block 8\n0x4eb69e\n0x4eb6a1"]
    BB9["Block 9\n0x4eb6a7\n0x4eb6b3"]
    BB10["Block 10\n0x4eb6b9\n0x4eb6c0"]
    BB11["Block 11\n0x4eb6c6\n0x4eb6cb"]
    BB12["Block 12\n0x4eb6cd\n0x4eb6cf"]
    BB13["Block 13\n0x4eb6d1\n0x4eb6d3"]
    BB14["Block 14\n0x4eb6d9\n0x4eb6df"]
    BB15["Block 15\n0x4eb6e5\n0x4eb6ef"]
    BB16["Block 16\n0x4eb883\n0x4eb885"]
    BB17["Block 17\n0x4eb6f5\n0x4eb6fa"]
    BB18["Block 18\n0x4eb71f\n0x4eb731"]
    BB19["Block 19\n0x4eb748\n0x4eb75a"]
    BB20["Block 20\n0x4eb75c\n0x4eb76c"]
    BB21["Block 21\n0x4eb733\n0x4eb746"]
    BB22["Block 22\n0x4eb6fc\n0x4eb71d"]
    BB23["Block 23\n0x4eb76f\n0x4eb772"]
    BB24["Block 24\n0x4eb775\n0x4eb778"]
    BB25["Block 25\n0x4eb77a\n0x4eb77d"]
    BB26["Block 26\n0x4eb783\n0x4eb792"]
    BB27["Block 27\n0x4eb798\n0x4eb79a"]
    BB28["Block 28\n0x4eb79c\n0x4eb79c"]
    BB29["Block 29\n0x4eb794\n0x4eb796"]
    BB30["Block 30\n0x4eb7a2\n0x4eb7a4"]
    BB31["Block 31\n0x4eb7aa\n0x4eb7ac"]
    BB32["Block 32\n0x4eb7ae\n0x4eb7b5"]
    BB33["Block 33\n0x4eb831\n0x4eb859"]
    BB34["Block 34\n0x4eb7b7\n0x4eb7be"]
    BB35["Block 35\n0x4eb7db\n0x4eb7df"]
    BB36["Block 36\n0x4eb7c0\n0x4eb7d9"]
    BB37["Block 37\n0x4eb7e4\n0x4eb812"]
    BB38["Block 38\n0x4eb814\n0x4eb814"]
    BB39["Block 39\n0x4eb819\n0x4eb824"]
    BB40["Block 40\n0x4eb883\n0x4eb885"]
    BB41["Block 41\n0x4eb826\n0x4eb82d"]
    BB42["Block 42\n0x4eb883\n0x4eb885"]
    BB43["Block 43\n0x4eb85e\n0x4eb87e"]
    BB44["Block 44\n0x4eb883\n0x4eb885"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB44
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB9
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB9
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB9
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB9
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB24
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB24
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB24
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB14
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB24
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB24
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB44
    BB17 -->|"branch false"| BB22
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB24
    BB20 -->|"fallthrough"| BB23
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"branch false"| BB44
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB29
    BB27 -->|"branch false"| BB30
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB33
    BB31 -->|"branch false"| BB34
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB43
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB36
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB44
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB44
    BB43 -->|"fallthrough"| BB44
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4eb660 | 0x4eb66c | 0 | 2 |
| 1 | 0x4eb883 | 0x4eb885 | 1 | 0 |
| 2 | 0x4eb672 | 0x4eb684 | 1 | 2 |
| 3 | 0x4eb686 | 0x4eb688 | 1 | 2 |
| 4 | 0x4eb68a | 0x4eb68d | 1 | 2 |
| 5 | 0x4eb68f | 0x4eb692 | 1 | 2 |
| 6 | 0x4eb694 | 0x4eb697 | 1 | 2 |
| 7 | 0x4eb699 | 0x4eb69c | 1 | 2 |
| 8 | 0x4eb69e | 0x4eb6a1 | 1 | 2 |
| 9 | 0x4eb6a7 | 0x4eb6b3 | 7 | 2 |
| 10 | 0x4eb6b9 | 0x4eb6c0 | 1 | 2 |
| 11 | 0x4eb6c6 | 0x4eb6cb | 1 | 2 |
| 12 | 0x4eb6cd | 0x4eb6cf | 1 | 2 |
| 13 | 0x4eb6d1 | 0x4eb6d3 | 1 | 2 |
| 14 | 0x4eb6d9 | 0x4eb6df | 3 | 2 |
| 15 | 0x4eb6e5 | 0x4eb6ef | 1 | 2 |
| 16 | 0x4eb883 | 0x4eb885 | 1 | 0 |
| 17 | 0x4eb6f5 | 0x4eb6fa | 1 | 2 |
| 18 | 0x4eb71f | 0x4eb731 | 1 | 2 |
| 19 | 0x4eb748 | 0x4eb75a | 1 | 2 |
| 20 | 0x4eb75c | 0x4eb76c | 1 | 1 |
| 21 | 0x4eb733 | 0x4eb746 | 1 | 1 |
| 22 | 0x4eb6fc | 0x4eb71d | 1 | 1 |
| 23 | 0x4eb76f | 0x4eb772 | 3 | 1 |
| 24 | 0x4eb775 | 0x4eb778 | 7 | 2 |
| 25 | 0x4eb77a | 0x4eb77d | 1 | 2 |
| 26 | 0x4eb783 | 0x4eb792 | 2 | 2 |
| 27 | 0x4eb798 | 0x4eb79a | 1 | 2 |
| 28 | 0x4eb79c | 0x4eb79c | 1 | 1 |
| 29 | 0x4eb794 | 0x4eb796 | 1 | 1 |
| 30 | 0x4eb7a2 | 0x4eb7a4 | 3 | 2 |
| 31 | 0x4eb7aa | 0x4eb7ac | 1 | 2 |
| 32 | 0x4eb7ae | 0x4eb7b5 | 1 | 2 |
| 33 | 0x4eb831 | 0x4eb859 | 2 | 1 |
| 34 | 0x4eb7b7 | 0x4eb7be | 2 | 2 |
| 35 | 0x4eb7db | 0x4eb7df | 1 | 1 |
| 36 | 0x4eb7c0 | 0x4eb7d9 | 1 | 1 |
| 37 | 0x4eb7e4 | 0x4eb812 | 2 | 2 |
| 38 | 0x4eb814 | 0x4eb814 | 1 | 1 |
| 39 | 0x4eb819 | 0x4eb824 | 2 | 2 |
| 40 | 0x4eb883 | 0x4eb885 | 1 | 0 |
| 41 | 0x4eb826 | 0x4eb82d | 1 | 2 |
| 42 | 0x4eb883 | 0x4eb885 | 1 | 0 |
| 43 | 0x4eb85e | 0x4eb87e | 2 | 1 |
| 44 | 0x4eb883 | 0x4eb885 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 8 |
| `iVar2` | local | 6 |
| `in_ECX` | local | 1 |
| `uVar3` | local | 10 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x507160, 8) |
| call_arg | callee: (ram, 0x4f4ed0, 8) |
| call_arg | callee: (ram, 0x4f4ed0, 8) |
| global_write | addr: (unique, 0x100001ba, 4) |
| global_write | addr: (unique, 0x100001be, 4) |
| global_write | addr: (unique, 0x1000014e, 4) |
| global_write | addr: (unique, 0x10000152, 4) |
| global_write | addr: (unique, 0x10000156, 4) |
| global_write | addr: (unique, 0x1000015a, 4) |
| global_write | addr: (unique, 0x100001c2, 4) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x5405b0, 8) |
| global_write | addr: (unique, 0x100001aa, 4) |
| global_write | addr: (unique, 0x100001ae, 4) |
| global_write | addr: (unique, 0x100001b2, 4) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x5405e0, 8) |
| global_write | addr: (unique, 0x1000019a, 4) |
| global_write | addr: (unique, 0x1000019e, 4) |
| global_write | addr: (unique, 0x100001a2, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x506ea0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4e9820, 8) |
| call_arg | callee: (ram, 0x506ea0, 8) |
| call_arg | callee: (ram, 0x4e9820, 8) |
| call_arg | callee: (ram, 0x506ea0, 8) |
| call_arg | callee: (ram, 0x506ea0, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_004eb660["FUN_004eb660"]
    FUN_004eb9a0_caller["FUN_004eb9a0"]
    FUN_004eb9a0_caller --> FUN_004eb660
    FUN_00507160_callee["FUN_00507160"]
    FUN_004eb660 -->|"call"| FUN_00507160_callee
    thunk_FUN_00405b0e_callee["thunk_FUN_00405b0e"]
    FUN_004eb660 -->|"call"| thunk_FUN_00405b0e_callee
    thunk_FUN_00405b0e_callee["thunk_FUN_00405b0e"]
    FUN_004eb660 -->|"call"| thunk_FUN_00405b0e_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_004eb660 -->|"call"| FUN_0053fb70_callee
    FUN_005405b0_callee["FUN_005405b0"]
    FUN_004eb660 -->|"call"| FUN_005405b0_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_004eb660 -->|"call"| FUN_0053fb70_callee
    FUN_005405e0_callee["FUN_005405e0"]
    FUN_004eb660 -->|"call"| FUN_005405e0_callee
    FUN_00506ea0_callee["FUN_00506ea0"]
    FUN_004eb660 -->|"call"| FUN_00506ea0_callee
    FUN_004e9820_callee["FUN_004e9820"]
    FUN_004eb660 -->|"call"| FUN_004e9820_callee
    FUN_00506ea0_callee["FUN_00506ea0"]
    FUN_004eb660 -->|"call"| FUN_00506ea0_callee
    FUN_004e9820_callee["FUN_004e9820"]
    FUN_004eb660 -->|"call"| FUN_004e9820_callee
    FUN_00506ea0_callee["FUN_00506ea0"]
    FUN_004eb660 -->|"call"| FUN_00506ea0_callee
    FUN_00506ea0_callee["FUN_00506ea0"]
    FUN_004eb660 -->|"call"| FUN_00506ea0_callee
    FUN_004eb3c0_callee["FUN_004eb3c0"]
    FUN_004eb660 -->|"call"| FUN_004eb3c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004eb9a0` | `—` | `0x4eb9a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00507160` | `—` | `0x507160` | `0x4eb6ac` | No | No |  |
| `thunk_FUN_00405b0e` | `—` | `0x4f4ed0` | `0x4eb6b9` | No | Yes | FUN_00405b0e |
| `thunk_FUN_00405b0e` | `—` | `0x4f4ed0` | `0x4eb6e5` | No | Yes | FUN_00405b0e |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x4eb720` | No | No |  |
| `FUN_005405b0` | `—` | `0x5405b0` | `0x4eb72a` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x4eb749` | No | No |  |
| `FUN_005405e0` | `—` | `0x5405e0` | `0x4eb753` | No | No |  |
| `FUN_00506ea0` | `—` | `0x506ea0` | `0x4eb7cd` | No | No |  |
| `FUN_004e9820` | `—` | `0x4e9820` | `0x4eb7df` | No | No |  |
| `FUN_00506ea0` | `—` | `0x506ea0` | `0x4eb7f1` | No | No |  |
| `FUN_004e9820` | `—` | `0x4e9820` | `0x4eb835` | No | No |  |
| `FUN_00506ea0` | `—` | `0x506ea0` | `0x4eb847` | No | No |  |
| `FUN_00506ea0` | `—` | `0x506ea0` | `0x4eb859` | No | No |  |
| `FUN_004eb3c0` | `—` | `0x4eb3c0` | `0x4eb876` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4eb9f4` | FUN_004eb9a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
