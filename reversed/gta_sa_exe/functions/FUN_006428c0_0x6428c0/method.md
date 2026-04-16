# Function: `FUN_006428c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6428c0` |
| **Signature** | `undefined FUN_006428c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 32 | **Edges:** 48

```mermaid
flowchart TD
    BB0["Block 0\n0x6428c0\n0x6428d9"]
    BB1["Block 1\n0x6428df\n0x6428e3"]
    BB2["Block 2\n0x642964\n0x642984"]
    BB3["Block 3\n0x642986\n0x64299a"]
    BB4["Block 4\n0x6428e5\n0x6428f3"]
    BB5["Block 5\n0x6428f9\n0x64290e"]
    BB6["Block 6\n0x642914\n0x642918"]
    BB7["Block 7\n0x64292a\n0x642930"]
    BB8["Block 8\n0x64291a\n0x642928"]
    BB9["Block 9\n0x642933\n0x642962"]
    BB10["Block 10\n0x64299c\n0x64299c"]
    BB11["Block 11\n0x64299e\n0x6429b4"]
    BB12["Block 12\n0x6429f2\n0x6429fd"]
    BB13["Block 13\n0x6429ff\n0x642a08"]
    BB14["Block 14\n0x642a0b\n0x642a19"]
    BB15["Block 15\n0x642a1b\n0x642a1b"]
    BB16["Block 16\n0x642a22\n0x642a32"]
    BB17["Block 17\n0x6429b6\n0x6429c1"]
    BB18["Block 18\n0x6429c3\n0x6429cc"]
    BB19["Block 19\n0x6429cf\n0x6429dd"]
    BB20["Block 20\n0x6429df\n0x6429df"]
    BB21["Block 21\n0x6429e6\n0x6429f0"]
    BB22["Block 22\n0x642a34\n0x642a49"]
    BB23["Block 23\n0x642a4f\n0x642a5d"]
    BB24["Block 24\n0x642a5f\n0x642a7c"]
    BB25["Block 25\n0x642a7e\n0x642a85"]
    BB26["Block 26\n0x642a8a\n0x642a91"]
    BB27["Block 27\n0x642a94\n0x642a9f"]
    BB28["Block 28\n0x642aa2\n0x642aa8"]
    BB29["Block 29\n0x642aad\n0x642ab4"]
    BB30["Block 30\n0x642ab7\n0x642ad0"]
    BB31["Block 31\n0x642ad6\n0x642adb"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB11
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB11
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB17
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB22
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB31
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB31
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB28
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB31
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6428c0 | 0x6428d9 | 0 | 2 |
| 1 | 0x6428df | 0x6428e3 | 1 | 2 |
| 2 | 0x642964 | 0x642984 | 1 | 2 |
| 3 | 0x642986 | 0x64299a | 1 | 2 |
| 4 | 0x6428e5 | 0x6428f3 | 1 | 2 |
| 5 | 0x6428f9 | 0x64290e | 1 | 2 |
| 6 | 0x642914 | 0x642918 | 1 | 2 |
| 7 | 0x64292a | 0x642930 | 1 | 1 |
| 8 | 0x64291a | 0x642928 | 1 | 1 |
| 9 | 0x642933 | 0x642962 | 2 | 1 |
| 10 | 0x64299c | 0x64299c | 3 | 1 |
| 11 | 0x64299e | 0x6429b4 | 5 | 2 |
| 12 | 0x6429f2 | 0x6429fd | 1 | 2 |
| 13 | 0x6429ff | 0x642a08 | 1 | 1 |
| 14 | 0x642a0b | 0x642a19 | 2 | 2 |
| 15 | 0x642a1b | 0x642a1b | 1 | 1 |
| 16 | 0x642a22 | 0x642a32 | 2 | 1 |
| 17 | 0x6429b6 | 0x6429c1 | 1 | 2 |
| 18 | 0x6429c3 | 0x6429cc | 1 | 1 |
| 19 | 0x6429cf | 0x6429dd | 2 | 2 |
| 20 | 0x6429df | 0x6429df | 1 | 1 |
| 21 | 0x6429e6 | 0x6429f0 | 2 | 1 |
| 22 | 0x642a34 | 0x642a49 | 2 | 2 |
| 23 | 0x642a4f | 0x642a5d | 1 | 2 |
| 24 | 0x642a5f | 0x642a7c | 1 | 2 |
| 25 | 0x642a7e | 0x642a85 | 1 | 2 |
| 26 | 0x642a8a | 0x642a91 | 1 | 1 |
| 27 | 0x642a94 | 0x642a9f | 2 | 1 |
| 28 | 0x642aa2 | 0x642aa8 | 2 | 2 |
| 29 | 0x642aad | 0x642ab4 | 1 | 1 |
| 30 | 0x642ab7 | 0x642ad0 | 2 | 1 |
| 31 | 0x642ad6 | 0x642adb | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar3` | local | 1 |
| `fStack_4` | local | 5 |
| `fVar4` | local | 2 |
| `fVar5` | local | 3 |
| `fVar6` | local | 6 |
| `iVar1` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 3 |
| `param_3` | param | 1 |
| `uVar2` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_3 | float |
| parameter | param_2 | byte |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x407180, 8) |
| call_arg | callee: (ram, 0x642760, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x407180, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x41bd90, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (ram, 0x407180, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7eb7c0, 8) |
| call_arg | callee: (ram, 0x7eb7c0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006428c0["FUN_006428c0"]
    FUN_00642e88_caller["FUN_00642e88"]
    FUN_00642e88_caller --> FUN_006428c0
    FUN_00407180_callee["FUN_00407180"]
    FUN_006428c0 -->|"call"| FUN_00407180_callee
    FUN_00642760_callee["FUN_00642760"]
    FUN_006428c0 -->|"call"| FUN_00642760_callee
    FUN_00407180_callee["FUN_00407180"]
    FUN_006428c0 -->|"call"| FUN_00407180_callee
    FUN_0041bd90_callee["FUN_0041bd90"]
    FUN_006428c0 -->|"call"| FUN_0041bd90_callee
    None_callee[""]
    FUN_006428c0 -->|"call"| None_callee
    FUN_00407180_callee["FUN_00407180"]
    FUN_006428c0 -->|"call"| FUN_00407180_callee
    FUN_007eb7c0_callee["FUN_007eb7c0"]
    FUN_006428c0 -->|"call"| FUN_007eb7c0_callee
    FUN_007eb7c0_callee["FUN_007eb7c0"]
    FUN_006428c0 -->|"call"| FUN_007eb7c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00642e88` | `—` | `0x642e88` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00407180` | `—` | `0x407180` | `0x642901` | No | No |  |
| `FUN_00642760` | `—` | `0x642760` | `0x64291d` | No | No |  |
| `FUN_00407180` | `—` | `0x407180` | `0x642937` | No | No |  |
| `FUN_0041bd90` | `—` | `0x41bd90` | `0x642949` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x64297e` | No | No |  |
| `FUN_00407180` | `—` | `0x407180` | `0x64298d` | No | No |  |
| `FUN_007eb7c0` | `—` | `0x7eb7c0` | `0x642a9a` | No | No |  |
| `FUN_007eb7c0` | `—` | `0x7eb7c0` | `0x642abd` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x642f48` | FUN_00642e88 | — | UNCONDITIONAL_CALL | Yes | Yes |
