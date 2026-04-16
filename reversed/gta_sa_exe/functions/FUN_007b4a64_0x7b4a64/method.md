# Function: `FUN_007b4a64`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b4a64` |
| **Signature** | `undefined FUN_007b4a64(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x7b4a64\n0x7b4a83"]
    BB1["Block 1\n0x7b4a8c\n0x7b4a90"]
    BB2["Block 2\n0x7b4a92\n0x7b4a99"]
    BB3["Block 3\n0x7b4a9b\n0x7b4aa3"]
    BB4["Block 4\n0x7b4aa5\n0x7b4ab0"]
    BB5["Block 5\n0x7b4ab5\n0x7b4ac7"]
    BB6["Block 6\n0x7b4ac9\n0x7b4acf"]
    BB7["Block 7\n0x7b4ad1\n0x7b4ad7"]
    BB8["Block 8\n0x7b4ad9\n0x7b4adf"]
    BB9["Block 9\n0x7b4ae1\n0x7b4ae7"]
    BB10["Block 10\n0x7b4ae9\n0x7b4af6"]
    BB11["Block 11\n0x7b4af8\n0x7b4afe"]
    BB12["Block 12\n0x7b4b00\n0x7b4b57"]
    BB13["Block 13\n0x7b4b04\n0x7b4b0c"]
    BB14["Block 14\n0x7b4b13\n0x7b4b25"]
    BB15["Block 15\n0x7b4b27\n0x7b4b38"]
    BB16["Block 16\n0x7b4b3b\n0x7b4b4a"]
    BB17["Block 17\n0x7b4b4c\n0x7b4b4c"]
    BB18["Block 18\n0x7b4a85\n0x7b4a87"]
    BB19["Block 19\n0x7b4b4e\n0x7b4b57"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB18
    BB1 -->|"branch false"| BB13
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB13
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB11
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB11
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB11
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB11
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB11
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB5
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB14
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b4a64 | 0x7b4a83 | 0 | 2 |
| 1 | 0x7b4a8c | 0x7b4a90 | 1 | 2 |
| 2 | 0x7b4a92 | 0x7b4a99 | 1 | 2 |
| 3 | 0x7b4a9b | 0x7b4aa3 | 1 | 2 |
| 4 | 0x7b4aa5 | 0x7b4ab0 | 1 | 1 |
| 5 | 0x7b4ab5 | 0x7b4ac7 | 2 | 2 |
| 6 | 0x7b4ac9 | 0x7b4acf | 1 | 2 |
| 7 | 0x7b4ad1 | 0x7b4ad7 | 1 | 2 |
| 8 | 0x7b4ad9 | 0x7b4adf | 1 | 2 |
| 9 | 0x7b4ae1 | 0x7b4ae7 | 1 | 2 |
| 10 | 0x7b4ae9 | 0x7b4af6 | 1 | 2 |
| 11 | 0x7b4af8 | 0x7b4afe | 7 | 2 |
| 12 | 0x7b4b00 | 0x7b4b57 | 1 | 0 |
| 13 | 0x7b4b04 | 0x7b4b0c | 3 | 2 |
| 14 | 0x7b4b13 | 0x7b4b25 | 2 | 2 |
| 15 | 0x7b4b27 | 0x7b4b38 | 1 | 1 |
| 16 | 0x7b4b3b | 0x7b4b4a | 2 | 2 |
| 17 | 0x7b4b4c | 0x7b4b4c | 2 | 1 |
| 18 | 0x7b4a85 | 0x7b4a87 | 1 | 1 |
| 19 | 0x7b4b4e | 0x7b4b57 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `iVar4` | local | 3 |
| `iVar5` | local | 1 |
| `in_ECX` | local | 1 |
| `piStack_c` | local | 3 |
| `piVar2` | local | 1 |
| `piVar3` | local | 1 |
| `uStack_8` | local | 7 |
| `uVar6` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7b4819, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007b4a64["FUN_007b4a64"]
    FUN_007a55eb_caller["FUN_007a55eb"]
    FUN_007a55eb_caller --> FUN_007b4a64
    FUN_007a832d_caller["FUN_007a832d"]
    FUN_007a832d_caller --> FUN_007b4a64
    FUN_007ab7dc_caller["FUN_007ab7dc"]
    FUN_007ab7dc_caller --> FUN_007b4a64
    FUN_007b4819_callee["FUN_007b4819"]
    FUN_007b4a64 -->|"call"| FUN_007b4819_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007a55eb` | `—` | `0x7a55eb` |
| `FUN_007a832d` | `—` | `0x7a832d` |
| `FUN_007ab7dc` | `—` | `0x7ab7dc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007b4819` | `—` | `0x7b4819` | `0x7b4b4e` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7a5788` | FUN_007a55eb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a8826` | FUN_007a832d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ab8b5` | FUN_007ab7dc | — | UNCONDITIONAL_CALL | Yes | Yes |
