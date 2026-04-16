# Function: `_free`

| Property | Value |
| -------- | ----- |
| **Address** | `0x82413f` |
| **Signature** | `void _free(void * _Memory)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | Yes |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 _free

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Memory | void * | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x82413f\n0x824150"]
    BB1["Block 1\n0x824152\n0x824159"]
    BB2["Block 2\n0x82415b\n0x824173"]
    BB3["Block 3\n0x824175\n0x82417d"]
    BB4["Block 4\n0x82417e\n0x82418b"]
    BB5["Block 5\n0x8241aa\n0x8241af"]
    BB6["Block 6\n0x82419c\n0x8241a4"]
    BB7["Block 7\n0x8241aa\n0x8241af"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x82413f | 0x824150 | 0 | 2 |
| 1 | 0x824152 | 0x824159 | 1 | 2 |
| 2 | 0x82415b | 0x824173 | 1 | 2 |
| 3 | 0x824175 | 0x82417d | 1 | 1 |
| 4 | 0x82417e | 0x82418b | 2 | 2 |
| 5 | 0x8241aa | 0x8241af | 1 | 0 |
| 6 | 0x82419c | 0x8241a4 | 2 | 1 |
| 7 | 0x8241aa | 0x8241af | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Memory` | param | 1 |
| `iVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _Memory | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82adbe, 8) |
| call_arg | callee: (ram, 0x82c59e, 8) |
| call_arg | callee: (ram, 0x82c5c9, 8) |
| call_arg | callee: (ram, 0x824192, 8) |
| call_arg | callee: (ram, 0x8581fc, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    _free["_free"]
    FUN_00822e2f_caller["FUN_00822e2f"]
    FUN_00822e2f_caller --> _free
    FUN_0082567c_caller["FUN_0082567c"]
    FUN_0082567c_caller --> _free
    FUN_0082589a_caller["FUN_0082589a"]
    FUN_0082589a_caller --> _free
    FUN_00833344_caller["FUN_00833344"]
    FUN_00833344_caller --> _free
    FUN_0083537e_caller["FUN_0083537e"]
    FUN_0083537e_caller --> _free
    FUN_0076b940_caller["FUN_0076b940"]
    FUN_0076b940_caller --> _free
    FUN_00827f4b_caller["FUN_00827f4b"]
    FUN_00827f4b_caller --> _free
    FUN_00830141_caller["FUN_00830141"]
    FUN_00830141_caller --> _free
    FUN_0082bb1e_caller["FUN_0082bb1e"]
    FUN_0082bb1e_caller --> _free
    FUN_008290d4_caller["FUN_008290d4"]
    FUN_008290d4_caller --> _free
    FUN_00830068_caller["FUN_00830068"]
    FUN_00830068_caller --> _free
    FUN_0082f36b_caller["FUN_0082f36b"]
    FUN_0082f36b_caller --> _free
    FUN_00830fb8_caller["FUN_00830fb8"]
    FUN_00830fb8_caller --> _free
    FUN_0082dbc8_caller["FUN_0082dbc8"]
    FUN_0082dbc8_caller --> _free
    FUN_00834b8a_caller["FUN_00834b8a"]
    FUN_00834b8a_caller --> _free
    FUN_00825a79_caller["FUN_00825a79"]
    FUN_00825a79_caller --> _free
    FUN_0082b206_caller["FUN_0082b206"]
    FUN_0082b206_caller --> _free
    __lock_callee["__lock"]
    _free -->|"call"| __lock_callee
    ___sbh_find_block_callee["___sbh_find_block"]
    _free -->|"call"| ___sbh_find_block_callee
    ___sbh_free_block_callee["___sbh_free_block"]
    _free -->|"call"| ___sbh_free_block_callee
    FUN_00824192_callee["FUN_00824192"]
    _free -->|"call"| FUN_00824192_callee
    None_callee[""]
    _free -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00822e2f` | `—` | `0x822e2f` |
| `FUN_0082567c` | `—` | `0x82567c` |
| `FUN_0082589a` | `—` | `0x82589a` |
| `FUN_00833344` | `—` | `0x833344` |
| `FUN_0083537e` | `—` | `0x83537e` |
| `FUN_0076b940` | `—` | `0x76b940` |
| `FUN_00827f4b` | `—` | `0x827f4b` |
| `FUN_00830141` | `—` | `0x830141` |
| `FUN_0082bb1e` | `—` | `0x82bb1e` |
| `FUN_008290d4` | `—` | `0x8290d4` |
| `FUN_00830068` | `—` | `0x830068` |
| `FUN_0082f36b` | `—` | `0x82f36b` |
| `FUN_00830fb8` | `—` | `0x830fb8` |
| `FUN_0082dbc8` | `—` | `0x82dbc8` |
| `FUN_00834b8a` | `—` | `0x834b8a` |
| `FUN_00825a79` | `—` | `0x825a79` |
| `FUN_0082b206` | `—` | `0x82b206` |
| `FUN_0082fbe7` | `—` | `0x82fbe7` |
| `FUN_007deb80` | `—` | `0x7deb80` |
| `FUN_0072f4f0` | `—` | `0x72f4f0` |
| `FUN_00835996` | `—` | `0x835996` |
| `FUN_00825183` | `—` | `0x825183` |
| `FUN_0082ad3f` | `—` | `0x82ad3f` |
| `FUN_0082c303` | `—` | `0x82c303` |
| `FUN_00836712` | `—` | `0x836712` |
| `FUN_0082fe68` | `—` | `0x82fe68` |
| `FUN_0082af0d` | `—` | `0x82af0d` |
| `FUN_0082fe09` | `—` | `0x82fe09` |
| `FUN_00822f94` | `—` | `0x822f94` |
| `FUN_00834513` | `—` | `0x834513` |
| `FUN_00830380` | `—` | `0x830380` |
| `FUN_0082acbd` | `—` | `0x82acbd` |
| `FUN_0072ec60` | `—` | `0x72ec60` |
| `FUN_00834fc2` | `—` | `0x834fc2` |
| `FUN_00825491` | `—` | `0x825491` |
| `FUN_0083312f` | `—` | `0x83312f` |
| `FUN_00824269` | `—` | `0x824269` |
| `FUN_0082313f` | `—` | `0x82313f` |
| `FUN_007dec70` | `—` | `0x7dec70` |
| `FUN_00836842` | `—` | `0x836842` |
| `FUN_00748710` | `—` | `0x748710` |
| `FUN_007e77e0` | `—` | `0x7e77e0` |
| `FUN_00836c58` | `—` | `0x836c58` |
| `FUN_00836fba` | `—` | `0x836fba` |
| `FUN_0082d8f3` | `—` | `0x82d8f3` |
| `FUN_007deb60` | `—` | `0x7deb60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__lock` | `—` | `0x82adbe` | `0x82415d` | No | No |  |
| `___sbh_find_block` | `—` | `0x82c59e` | `0x824168` | No | No |  |
| `___sbh_free_block` | `—` | `0x82c5c9` | `0x824177` | No | No |  |
| `FUN_00824192` | `—` | `0x824192` | `0x824182` | No | No |  |
| `0x8581fc` | `—` | `0x8581fc` | `0x8241a4` | No | No |  |

## Reference Graph

**Incoming:** 84 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8214bd` | _free | — | UNCONDITIONAL_JUMP | No | Yes |
| `0x82ad94` | FUN_0082ad3f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82ada9` | FUN_0082ad3f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x824294` | FUN_00824269 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x822e3e` | FUN_00822e2f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72f430` | _free | — | UNCONDITIONAL_JUMP | No | Yes |
| `0x8251b5` | FUN_00825183 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8251d8` | FUN_00825183 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8251ea` | FUN_00825183 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82520d` | FUN_00825183 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82523c` | FUN_00825183 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x825244` | FUN_00825183 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82bd5b` | FUN_0082bb1e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82bd69` | FUN_0082bb1e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82be9f` | FUN_0082bb1e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82bec9` | FUN_0082bb1e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82fbf7` | FUN_0082fbe7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82fe27` | FUN_0082fe09 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82fe44` | FUN_0082fe09 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82fe60` | FUN_0082fe09 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83008c` | FUN_00830068 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8300a9` | FUN_00830068 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8300c6` | FUN_00830068 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8300e3` | FUN_00830068 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x830100` | FUN_00830068 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83011d` | FUN_00830068 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x830139` | FUN_00830068 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8310f0` | FUN_00830fb8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x831161` | FUN_00830fb8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8346a4` | FUN_00834513 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8346c5` | FUN_00834513 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x748ea6` | FUN_00748710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x823178` | FUN_0082313f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x829b4a` | FUN_008290d4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82acdb` | FUN_0082acbd | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82af20` | FUN_0082af0d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82b2cd` | FUN_0082b206 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82d985` | FUN_0082d8f3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82d9aa` | FUN_0082d8f3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82dc7a` | FUN_0082dbc8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83346e` | FUN_00833344 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x833168` | FUN_0083312f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72f4fb` | FUN_0072f4f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x828696` | FUN_00827f4b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x836d5a` | FUN_00836c58 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8370bc` | FUN_00836fba | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x834e35` | FUN_00834b8a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x834e44` | FUN_00834b8a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x834ebf` | FUN_00834b8a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x834eef` | FUN_00834b8a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x835090` | FUN_00834fc2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83514c` | FUN_00834fc2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83515b` | FUN_00834fc2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83516a` | FUN_00834fc2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72ec66` | FUN_0072ec60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76b9b7` | FUN_0076b940 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x825bae` | FUN_00825a79 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x825a58` | FUN_0082589a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82553c` | FUN_00825491 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x825858` | FUN_0082567c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82587c` | FUN_0082567c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7debb9` | FUN_007deb80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dec95` | FUN_007dec70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x822fad` | FUN_00822f94 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82f4b8` | FUN_0082f36b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8353f8` | FUN_0083537e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8354f6` | FUN_0083537e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x835a46` | FUN_00835996 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x835a70` | FUN_00835996 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x836830` | FUN_00836712 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83695c` | FUN_00836842 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82fe9b` | FUN_0082fe68 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82fef9` | FUN_0082fe68 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82ff74` | FUN_0082fe68 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82fff5` | FUN_0082fe68 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8301a2` | FUN_00830141 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8301cd` | FUN_00830141 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8302e9` | FUN_00830141 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8304f9` | FUN_00830380 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83050b` | FUN_00830380 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7deb6c` | FUN_007deb60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82c372` | FUN_0082c303 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x802068` | FUN_00801fd0 | — | DATA | No | Yes |
| `0x7e77e5` | FUN_007e77e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
