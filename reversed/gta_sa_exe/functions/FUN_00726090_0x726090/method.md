# Function: `FUN_00726090`

| Property | Value |
| -------- | ----- |
| **Address** | `0x726090` |
| **Signature** | `undefined FUN_00726090(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x726090\n0x72609a"]
    BB1["Block 1\n0x7260a0\n0x726130"]
    BB2["Block 2\n0x726136\n0x72613d"]
    BB3["Block 3\n0x726291\n0x7262d3"]
    BB4["Block 4\n0x7262d6\n0x72641e"]
    BB5["Block 5\n0x726420\n0x726436"]
    BB6["Block 6\n0x72643b\n0x72643f"]
    BB7["Block 7\n0x726143\n0x72628c"]
    BB8["Block 8\n0x726447\n0x72644e"]
    BB9["Block 9\n0x726455\n0x726455"]
    BB10["Block 10\n0x726450\n0x726453"]
    BB11["Block 11\n0x72645a\n0x726497"]
    BB12["Block 12\n0x72649d\n0x726628"]
    BB13["Block 13\n0x72662a\n0x726640"]
    BB14["Block 14\n0x726645\n0x7266a1"]
    BB15["Block 15\n0x7266a2\n0x7266a5"]
    BB0 -->|"branch false"| BB15
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB7
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB4
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x726090 | 0x72609a | 0 | 2 |
| 1 | 0x7260a0 | 0x726130 | 1 | 2 |
| 2 | 0x726136 | 0x72613d | 1 | 2 |
| 3 | 0x726291 | 0x7262d3 | 2 | 1 |
| 4 | 0x7262d6 | 0x72641e | 2 | 2 |
| 5 | 0x726420 | 0x726436 | 1 | 1 |
| 6 | 0x72643b | 0x72643f | 2 | 2 |
| 7 | 0x726143 | 0x72628c | 1 | 1 |
| 8 | 0x726447 | 0x72644e | 2 | 2 |
| 9 | 0x726455 | 0x726455 | 1 | 1 |
| 10 | 0x726450 | 0x726453 | 1 | 1 |
| 11 | 0x72645a | 0x726497 | 2 | 2 |
| 12 | 0x72649d | 0x726628 | 1 | 2 |
| 13 | 0x72662a | 0x726640 | 1 | 1 |
| 14 | 0x726645 | 0x7266a1 | 3 | 1 |
| 15 | 0x7266a2 | 0x7266a5 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `fVar2` | local | 1 |
| `iVar3` | local | 1 |
| `iVar5` | local | 4 |
| `pfVar4` | local | 3 |
| `puVar6` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x734650, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x734ea0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7ef450, 8) |
| call_arg | callee: (ram, 0x7ef550, 8) |
| call_arg | callee: (ram, 0x7ef520, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7ef450, 8) |
| call_arg | callee: (ram, 0x7ef550, 8) |
| call_arg | callee: (ram, 0x7ef520, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_00726090["FUN_00726090"]
    FUN_0053e920_caller["FUN_0053e920"]
    FUN_0053e920_caller --> FUN_00726090
    FUN_00734650_callee["FUN_00734650"]
    FUN_00726090 -->|"call"| FUN_00734650_callee
    None_callee[""]
    FUN_00726090 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00726090 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00726090 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00726090 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00726090 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00726090 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00726090 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00726090 --->|"indirect"| None_callee
    thunk_FUN_00403927_callee["thunk_FUN_00403927"]
    FUN_00726090 -->|"call"| thunk_FUN_00403927_callee
    None_callee[""]
    FUN_00726090 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00726090 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00726090 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00726090 --->|"indirect"| None_callee
    FUN_007ef450_callee["FUN_007ef450"]
    FUN_00726090 -->|"call"| FUN_007ef450_callee
    FUN_007ef550_callee["FUN_007ef550"]
    FUN_00726090 -->|"call"| FUN_007ef550_callee
    FUN_007ef520_callee["FUN_007ef520"]
    FUN_00726090 -->|"call"| FUN_007ef520_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053e920` | `—` | `0x53e920` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00734650` | `—` | `0x734650` | `0x7260b7` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7260c6` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7260d3` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7260df` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7260ec` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7260fd` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x72610a` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x726117` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x726123` | Yes | No |  |
| `thunk_FUN_00403927` | `—` | `0x734ea0` | `0x726284` | No | Yes | FUN_00403927 |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x72629d` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7262aa` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7262b6` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7262c3` | Yes | No |  |
| `FUN_007ef450` | `—` | `0x7ef450` | `0x726414` | No | No |  |
| `FUN_007ef550` | `—` | `0x7ef550` | `0x72642e` | No | No |  |
| `FUN_007ef520` | `—` | `0x7ef520` | `0x726436` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7264a6` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7264b3` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7264c0` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7264cc` | Yes | No |  |
| `FUN_007ef450` | `—` | `0x7ef450` | `0x72661e` | No | No |  |
| `FUN_007ef550` | `—` | `0x7ef550` | `0x726638` | No | No |  |
| `FUN_007ef520` | `—` | `0x7ef520` | `0x726640` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x72664f` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x72665b` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x726668` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x726675` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x726681` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x72668e` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x72669b` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53eaba` | FUN_0053e920 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc7c724` | — | FUN_00726090 | — | READ | Yes | Yes |
