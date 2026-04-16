# Function: `FUN_0053064a`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53064a` |
| **Signature** | `undefined FUN_0053064a(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x53064a\n0x53068a"]
    BB1["Block 1\n0x53069b\n0x5306a6"]
    BB2["Block 2\n0x53068c\n0x530699"]
    BB3["Block 3\n0x5306a8\n0x5306bc"]
    BB4["Block 4\n0x5306e6\n0x53070a"]
    BB5["Block 5\n0x5306be\n0x5306e4"]
    BB6["Block 6\n0x53070c\n0x530900"]
    BB7["Block 7\n0x530938\n0x530967"]
    BB8["Block 8\n0x530902\n0x530936"]
    BB9["Block 9\n0x530969\n0x530ae1"]
    BB10["Block 10\n0x530ae6\n0x530af3"]
    BB11["Block 11\n0x530af5\n0x530af7"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53064a | 0x53068a | 0 | 2 |
| 1 | 0x53069b | 0x5306a6 | 1 | 1 |
| 2 | 0x53068c | 0x530699 | 1 | 1 |
| 3 | 0x5306a8 | 0x5306bc | 2 | 2 |
| 4 | 0x5306e6 | 0x53070a | 1 | 1 |
| 5 | 0x5306be | 0x5306e4 | 1 | 1 |
| 6 | 0x53070c | 0x530900 | 2 | 2 |
| 7 | 0x530938 | 0x530967 | 1 | 1 |
| 8 | 0x530902 | 0x530936 | 1 | 1 |
| 9 | 0x530969 | 0x530ae1 | 2 | 1 |
| 10 | 0x530ae6 | 0x530af3 | 2 | 2 |
| 11 | 0x530af5 | 0x530af7 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `in_ECX` | local | 1 |
| `puVar1` | local | 3 |
| `uVar3` | local | 1 |
| `unaff_EBX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x530490, 8) |
| call_arg | callee: (ram, 0x530490, 8) |
| call_arg | callee: (ram, 0x530490, 8) |
| call_arg | callee: (ram, 0x530490, 8) |
| call_arg | callee: (ram, 0x530490, 8) |
| call_arg | callee: (ram, 0x530490, 8) |
| call_arg | callee: (ram, 0x530490, 8) |
| call_arg | callee: (ram, 0x530490, 8) |
| call_arg | callee: (ram, 0x530490, 8) |
| call_arg | callee: (ram, 0x530490, 8) |
| call_arg | callee: (ram, 0x530490, 8) |
| call_arg | callee: (ram, 0x530490, 8) |
| call_arg | callee: (ram, 0x530490, 8) |
| call_arg | callee: (ram, 0x530490, 8) |
| call_arg | callee: (ram, 0x530490, 8) |
| call_arg | callee: (ram, 0x530490, 8) |
| call_arg | callee: (ram, 0x530490, 8) |
| call_arg | callee: (ram, 0x530490, 8) |
| call_arg | callee: (ram, 0x530490, 8) |
| call_arg | callee: (ram, 0x530490, 8) |
| call_arg | callee: (ram, 0x530490, 8) |
| call_arg | callee: (ram, 0x530490, 8) |
| call_arg | callee: (ram, 0x530490, 8) |
| call_arg | callee: (ram, 0x530490, 8) |
| call_arg | callee: (ram, 0x530490, 8) |
| call_arg | callee: (ram, 0x530490, 8) |
| call_arg | callee: (ram, 0x530490, 8) |
| call_arg | callee: (ram, 0x530490, 8) |
| call_arg | callee: (ram, 0x530490, 8) |
| call_arg | callee: (ram, 0x530490, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0053064a["FUN_0053064a"]
    FUN_00409abf_caller["FUN_00409abf"]
    FUN_00409abf_caller --> FUN_0053064a
    FUN_00530490_callee["FUN_00530490"]
    FUN_0053064a -->|"call"| FUN_00530490_callee
    FUN_00530490_callee["FUN_00530490"]
    FUN_0053064a -->|"call"| FUN_00530490_callee
    FUN_00530490_callee["FUN_00530490"]
    FUN_0053064a -->|"call"| FUN_00530490_callee
    FUN_00530490_callee["FUN_00530490"]
    FUN_0053064a -->|"call"| FUN_00530490_callee
    FUN_00530490_callee["FUN_00530490"]
    FUN_0053064a -->|"call"| FUN_00530490_callee
    FUN_00530490_callee["FUN_00530490"]
    FUN_0053064a -->|"call"| FUN_00530490_callee
    FUN_00530490_callee["FUN_00530490"]
    FUN_0053064a -->|"call"| FUN_00530490_callee
    FUN_00530490_callee["FUN_00530490"]
    FUN_0053064a -->|"call"| FUN_00530490_callee
    FUN_00530490_callee["FUN_00530490"]
    FUN_0053064a -->|"call"| FUN_00530490_callee
    FUN_00530490_callee["FUN_00530490"]
    FUN_0053064a -->|"call"| FUN_00530490_callee
    FUN_00530490_callee["FUN_00530490"]
    FUN_0053064a -->|"call"| FUN_00530490_callee
    FUN_00530490_callee["FUN_00530490"]
    FUN_0053064a -->|"call"| FUN_00530490_callee
    FUN_00530490_callee["FUN_00530490"]
    FUN_0053064a -->|"call"| FUN_00530490_callee
    FUN_00530490_callee["FUN_00530490"]
    FUN_0053064a -->|"call"| FUN_00530490_callee
    FUN_00530490_callee["FUN_00530490"]
    FUN_0053064a -->|"call"| FUN_00530490_callee
    FUN_00530490_callee["FUN_00530490"]
    FUN_0053064a -->|"call"| FUN_00530490_callee
    FUN_00530490_callee["FUN_00530490"]
    FUN_0053064a -->|"call"| FUN_00530490_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00409abf` | `—` | `0x409abf` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00530490` | `—` | `0x530490` | `0x53064e` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x53065d` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x53066c` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x53067b` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x530690` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x53069f` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x5306ac` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x5306c2` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x5306cf` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x5306db` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x5306ea` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x5306f7` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x530703` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x530710` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x53071d` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x53072a` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x530736` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x530746` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x530756` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x530764` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x530773` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x530782` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x530791` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x53079d` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x5307a9` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x5307b5` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x5307c1` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x5307ce` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x5307dd` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x5307e9` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x5307f9` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x530808` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x530818` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x530824` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x530830` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x53083f` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x53084e` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x53085d` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x53086d` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x53087c` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x53088b` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x53089a` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x5308a9` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x5308b5` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x5308c4` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x5308d3` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x5308e2` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x5308f1` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x530906` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x530912` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x53091f` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x53092e` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x53093c` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x530948` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x530955` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x530961` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x53096d` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x53097d` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x53098c` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x53099c` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x5309ab` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x5309bb` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x5309c7` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x5309d3` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x5309e3` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x5309f3` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x530a02` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x530a0f` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x530a1b` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x530a2b` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x530a37` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x530a46` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x530a55` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x530a64` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x530a73` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x530a83` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x530a93` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x530aa2` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x530ab1` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x530abe` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x530aca` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x530ad6` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x409ad2` | FUN_00409abf | — | UNCONDITIONAL_CALL | Yes | Yes |
