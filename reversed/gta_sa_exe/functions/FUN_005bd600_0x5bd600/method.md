# Function: `FUN_005bd600`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5bd600` |
| **Signature** | `undefined FUN_005bd600(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x5bd600\n0x5bd62f"]
    BB1["Block 1\n0x5bd631\n0x5bd661"]
    BB2["Block 2\n0x5bd663\n0x5bd668"]
    BB3["Block 3\n0x5bd66a\n0x5bd66d"]
    BB4["Block 4\n0x5bd66f\n0x5bd671"]
    BB5["Block 5\n0x5bd673\n0x5bd676"]
    BB6["Block 6\n0x5bd678\n0x5bd681"]
    BB7["Block 7\n0x5bd683\n0x5bd68e"]
    BB8["Block 8\n0x5bd694\n0x5bd72b"]
    BB9["Block 9\n0x5bd74c\n0x5bd7ae"]
    BB10["Block 10\n0x5bd72d\n0x5bd73c"]
    BB11["Block 11\n0x5bd746\n0x5bd74b"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5bd600 | 0x5bd62f | 0 | 2 |
| 1 | 0x5bd631 | 0x5bd661 | 1 | 2 |
| 2 | 0x5bd663 | 0x5bd668 | 1 | 2 |
| 3 | 0x5bd66a | 0x5bd66d | 1 | 2 |
| 4 | 0x5bd66f | 0x5bd671 | 1 | 2 |
| 5 | 0x5bd673 | 0x5bd676 | 1 | 2 |
| 6 | 0x5bd678 | 0x5bd681 | 6 | 1 |
| 7 | 0x5bd683 | 0x5bd68e | 2 | 2 |
| 8 | 0x5bd694 | 0x5bd72b | 1 | 2 |
| 9 | 0x5bd74c | 0x5bd7ae | 1 | 0 |
| 10 | 0x5bd72d | 0x5bd73c | 1 | 1 |
| 11 | 0x5bd746 | 0x5bd74b | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 3 |
| `piVar5` | local | 1 |
| `uStack_10` | local | 14 |
| `uStack_14` | local | 14 |
| `uStack_18` | local | 14 |
| `uStack_4` | local | 14 |
| `uStack_8` | local | 14 |
| `uStack_c` | local | 14 |
| `uVar1` | local | 1 |
| `uVar2` | local | 1 |
| `uVar4` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5ba060, 8) |
| call_arg | callee: (ram, 0x730830, 8) |
| call_arg | callee: (ram, 0x731f20, 8) |
| call_arg | callee: (ram, 0x733a20, 8) |
| call_arg | callee: (ram, 0x7ee4f0, 8) |
| call_arg | callee: (ram, 0x7f0410, 8) |
| call_arg | callee: (ram, 0x804ef0, 8) |
| call_arg | callee: (ram, 0x7fb230, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7fb230, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x72fd90, 8) |
| call_arg | callee: (ram, 0x5bc520, 8) |
| call_arg | callee: (ram, 0x50c100, 8) |
| call_arg | callee: (ram, 0x7ee2a0, 8) |
| call_arg | callee: (ram, 0x7ee1d0, 8) |
| call_arg | callee: (ram, 0x72fc70, 8) |
| call_arg | callee: (ram, 0x74f760, 8) |
| call_arg | callee: (ram, 0x72fd90, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x750f20, 8) |
| call_arg | callee: (ram, 0x5ba520, 8) |
| call_arg | callee: (ram, 0x734610, 8) |
| call_arg | callee: (ram, 0x5ba690, 8) |
| call_arg | callee: (ram, 0x5ba850, 8) |
| call_arg | callee: (ram, 0x6ff8a0, 8) |
| call_arg | callee: (ram, 0x704630, 8) |
| call_arg | callee: (ram, 0x7f2a50, 8) |
| call_arg | callee: (ram, 0x7f2a50, 8) |
| call_arg | callee: (ram, 0x7fae30, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_005bd600["FUN_005bd600"]
    FUN_005bf390_caller["FUN_005bf390"]
    FUN_005bf390_caller --> FUN_005bd600
    FUN_005ba060_callee["FUN_005ba060"]
    FUN_005bd600 -->|"call"| FUN_005ba060_callee
    FUN_00730830_callee["FUN_00730830"]
    FUN_005bd600 -->|"call"| FUN_00730830_callee
    FUN_00731f20_callee["FUN_00731f20"]
    FUN_005bd600 -->|"call"| FUN_00731f20_callee
    FUN_00733a20_callee["FUN_00733a20"]
    FUN_005bd600 -->|"call"| FUN_00733a20_callee
    FUN_007ee4f0_callee["FUN_007ee4f0"]
    FUN_005bd600 -->|"call"| FUN_007ee4f0_callee
    FUN_007f0410_callee["FUN_007f0410"]
    FUN_005bd600 -->|"call"| FUN_007f0410_callee
    FUN_00804ef0_callee["FUN_00804ef0"]
    FUN_005bd600 -->|"call"| FUN_00804ef0_callee
    FUN_007fb230_callee["FUN_007fb230"]
    FUN_005bd600 -->|"call"| FUN_007fb230_callee
    FUN_007fb230_callee["FUN_007fb230"]
    FUN_005bd600 -->|"call"| FUN_007fb230_callee
    FUN_0072fd90_callee["FUN_0072fd90"]
    FUN_005bd600 -->|"call"| FUN_0072fd90_callee
    FUN_005bc520_callee["FUN_005bc520"]
    FUN_005bd600 -->|"call"| FUN_005bc520_callee
    FUN_0050c100_callee["FUN_0050c100"]
    FUN_005bd600 -->|"call"| FUN_0050c100_callee
    FUN_007ee2a0_callee["FUN_007ee2a0"]
    FUN_005bd600 -->|"call"| FUN_007ee2a0_callee
    FUN_007ee1d0_callee["FUN_007ee1d0"]
    FUN_005bd600 -->|"call"| FUN_007ee1d0_callee
    FUN_0072fc70_callee["FUN_0072fc70"]
    FUN_005bd600 -->|"call"| FUN_0072fc70_callee
    FUN_0074f760_callee["FUN_0074f760"]
    FUN_005bd600 -->|"call"| FUN_0074f760_callee
    FUN_0072fd90_callee["FUN_0072fd90"]
    FUN_005bd600 -->|"call"| FUN_0072fd90_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005bf390` | `—` | `0x5bf390` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005ba060` | `—` | `0x5ba060` | `0x5bd606` | No | No |  |
| `FUN_00730830` | `—` | `0x730830` | `0x5bd60b` | No | No |  |
| `FUN_00731f20` | `—` | `0x731f20` | `0x5bd610` | No | No |  |
| `FUN_00733a20` | `—` | `0x733a20` | `0x5bd615` | No | No |  |
| `FUN_007ee4f0` | `—` | `0x7ee4f0` | `0x5bd626` | No | No |  |
| `FUN_007f0410` | `—` | `0x7f0410` | `0x5bd631` | No | No |  |
| `FUN_00804ef0` | `—` | `0x804ef0` | `0x5bd638` | No | No |  |
| `FUN_007fb230` | `—` | `0x7fb230` | `0x5bd643` | No | No |  |
| `FUN_007fb230` | `—` | `0x7fb230` | `0x5bd651` | No | No |  |
| `FUN_0072fd90` | `—` | `0x72fd90` | `0x5bd679` | No | No |  |
| `FUN_005bc520` | `—` | `0x5bc520` | `0x5bd699` | No | No |  |
| `FUN_0050c100` | `—` | `0x50c100` | `0x5bd6a9` | No | No |  |
| `FUN_007ee2a0` | `—` | `0x7ee2a0` | `0x5bd6ba` | No | No |  |
| `FUN_007ee1d0` | `—` | `0x7ee1d0` | `0x5bd6cb` | No | No |  |
| `FUN_0072fc70` | `—` | `0x72fc70` | `0x5bd6e2` | No | No |  |
| `FUN_0074f760` | `—` | `0x74f760` | `0x5bd71c` | No | No |  |
| `FUN_0072fd90` | `—` | `0x72fd90` | `0x5bd734` | No | No |  |
| `FUN_00750f20` | `—` | `0x750f20` | `0x5bd754` | No | No |  |
| `FUN_005ba520` | `—` | `0x5ba520` | `0x5bd760` | No | No |  |
| `FUN_00734610` | `—` | `0x734610` | `0x5bd765` | No | No |  |
| `FUN_005ba690` | `—` | `0x5ba690` | `0x5bd76a` | No | No |  |
| `FUN_005ba850` | `—` | `0x5ba850` | `0x5bd76f` | No | No |  |
| `FUN_006ff8a0` | `—` | `0x6ff8a0` | `0x5bd774` | No | No |  |
| `FUN_00704630` | `—` | `0x704630` | `0x5bd779` | No | No |  |
| `FUN_007f2a50` | `—` | `0x7f2a50` | `0x5bd77e` | No | No |  |
| `FUN_007f2a50` | `—` | `0x7f2a50` | `0x5bd788` | No | No |  |
| `FUN_007fae30` | `—` | `0x7fae30` | `0x5bd792` | No | No |  |
| `FUN_007fae20` | `—` | `0x7fae20` | `0x5bd7a1` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5bf3a1` | FUN_005bf390 | — | UNCONDITIONAL_CALL | Yes | Yes |
