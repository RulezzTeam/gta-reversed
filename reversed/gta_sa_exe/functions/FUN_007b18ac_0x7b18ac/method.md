# Function: `FUN_007b18ac`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b18ac` |
| **Signature** | `undefined FUN_007b18ac(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x7b18ac\n0x7b18d2"]
    BB1["Block 1\n0x7b1983\n0x7b1989"]
    BB2["Block 2\n0x7b19f5\n0x7b19fc"]
    BB3["Block 3\n0x7b198b\n0x7b19a5"]
    BB4["Block 4\n0x7b19af\n0x7b19b7"]
    BB5["Block 5\n0x7b19f5\n0x7b19fc"]
    BB6["Block 6\n0x7b19b9\n0x7b19cc"]
    BB7["Block 7\n0x7b19ce\n0x7b19d4"]
    BB8["Block 8\n0x7b19f5\n0x7b19fc"]
    BB9["Block 9\n0x7b19d6\n0x7b19e2"]
    BB10["Block 10\n0x7b18d8\n0x7b18fc"]
    BB11["Block 11\n0x7b1904\n0x7b1912"]
    BB12["Block 12\n0x7b19f5\n0x7b19fc"]
    BB13["Block 13\n0x7b191a\n0x7b192a"]
    BB14["Block 14\n0x7b192c\n0x7b1932"]
    BB15["Block 15\n0x7b1935\n0x7b194c"]
    BB16["Block 16\n0x7b19f5\n0x7b19fc"]
    BB17["Block 17\n0x7b1952\n0x7b1964"]
    BB18["Block 18\n0x7b1966\n0x7b196c"]
    BB19["Block 19\n0x7b19f5\n0x7b19fc"]
    BB20["Block 20\n0x7b1972\n0x7b1979"]
    BB21["Block 21\n0x7b19e8\n0x7b19fc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB10
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB19
    BB3 -->|"branch false"| BB21
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB19
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB19
    BB9 -->|"branch false"| BB21
    BB9 -->|"branch true"| BB4
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB19
    BB13 -->|"branch false"| BB21
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB19
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b18ac | 0x7b18d2 | 0 | 2 |
| 1 | 0x7b1983 | 0x7b1989 | 1 | 2 |
| 2 | 0x7b19f5 | 0x7b19fc | 1 | 0 |
| 3 | 0x7b198b | 0x7b19a5 | 1 | 2 |
| 4 | 0x7b19af | 0x7b19b7 | 2 | 2 |
| 5 | 0x7b19f5 | 0x7b19fc | 1 | 0 |
| 6 | 0x7b19b9 | 0x7b19cc | 1 | 2 |
| 7 | 0x7b19ce | 0x7b19d4 | 1 | 2 |
| 8 | 0x7b19f5 | 0x7b19fc | 1 | 0 |
| 9 | 0x7b19d6 | 0x7b19e2 | 2 | 2 |
| 10 | 0x7b18d8 | 0x7b18fc | 1 | 2 |
| 11 | 0x7b1904 | 0x7b1912 | 1 | 2 |
| 12 | 0x7b19f5 | 0x7b19fc | 1 | 0 |
| 13 | 0x7b191a | 0x7b192a | 2 | 2 |
| 14 | 0x7b192c | 0x7b1932 | 1 | 1 |
| 15 | 0x7b1935 | 0x7b194c | 2 | 2 |
| 16 | 0x7b19f5 | 0x7b19fc | 1 | 0 |
| 17 | 0x7b1952 | 0x7b1964 | 1 | 2 |
| 18 | 0x7b1966 | 0x7b196c | 1 | 2 |
| 19 | 0x7b19f5 | 0x7b19fc | 1 | 0 |
| 20 | 0x7b1972 | 0x7b1979 | 2 | 2 |
| 21 | 0x7b19e8 | 0x7b19fc | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `piVar4` | local | 3 |
| `piVar6` | local | 5 |
| `piVar7` | local | 7 |
| `puVar1` | local | 1 |
| `uStack_c` | local | 3 |
| `uVar3` | local | 3 |
| `uVar5` | local | 1 |
| `uVar8` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x7b0d9c, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007b18ac["FUN_007b18ac"]
    FUN_007a59a1_caller["FUN_007a59a1"]
    FUN_007a59a1_caller --> FUN_007b18ac
    FUN_007b0d9c_callee["FUN_007b0d9c"]
    FUN_007b18ac -->|"call"| FUN_007b0d9c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007a59a1` | `—` | `0x7a59a1` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007b0d9c` | `—` | `0x7b0d9c` | `0x7b19ee` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7a5ba2` | FUN_007a59a1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a5bc2` | FUN_007a59a1 | — | UNCONDITIONAL_CALL | Yes | Yes |
