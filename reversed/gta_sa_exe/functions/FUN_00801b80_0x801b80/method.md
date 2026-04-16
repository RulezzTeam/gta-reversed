# Function: `FUN_00801b80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x801b80` |
| **Signature** | `undefined FUN_00801b80(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x801b80\n0x801b9e"]
    BB1["Block 1\n0x801b9e\n0x801b9e"]
    BB2["Block 2\n0x801ba0\n0x801bc2"]
    BB3["Block 3\n0x801bc4\n0x801bc8"]
    BB4["Block 4\n0x801bca\n0x801bd1"]
    BB5["Block 5\n0x801bd3\n0x801bd5"]
    BB6["Block 6\n0x801bd7\n0x801bef"]
    BB7["Block 7\n0x801bf0\n0x801bfd"]
    BB8["Block 8\n0x801c00\n0x801c07"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x801b80 | 0x801b9e | 0 | 1 |
| 1 | 0x801b9e | 0x801b9e | 2 | 2 |
| 2 | 0x801ba0 | 0x801bc2 | 1 | 1 |
| 3 | 0x801bc4 | 0x801bc8 | 1 | 2 |
| 4 | 0x801bca | 0x801bd1 | 1 | 2 |
| 5 | 0x801bd3 | 0x801bd5 | 1 | 2 |
| 6 | 0x801bd7 | 0x801bef | 1 | 0 |
| 7 | 0x801bf0 | 0x801bfd | 2 | 1 |
| 8 | 0x801c00 | 0x801c07 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `piVar1` | local | 1 |
| `piVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00801b80["FUN_00801b80"]
    FUN_004cc170_caller["FUN_004cc170"]
    FUN_004cc170_caller --> FUN_00801b80
    FUN_004cb5e0_caller["FUN_004cb5e0"]
    FUN_004cb5e0_caller --> FUN_00801b80
    FUN_0074ec00_caller["FUN_0074ec00"]
    FUN_0074ec00_caller --> FUN_00801b80
    FUN_007f5d20_caller["FUN_007f5d20"]
    FUN_007f5d20_caller --> FUN_00801b80
    FUN_007591d0_caller["FUN_007591d0"]
    FUN_007591d0_caller --> FUN_00801b80
    FUN_0080c520_caller["FUN_0080c520"]
    FUN_0080c520_caller --> FUN_00801b80
    FUN_00808320_caller["FUN_00808320"]
    FUN_00808320_caller --> FUN_00801b80
    FUN_007f7100_caller["FUN_007f7100"]
    FUN_007f7100_caller --> FUN_00801b80
    FUN_00759790_caller["FUN_00759790"]
    FUN_00759790_caller --> FUN_00801b80
    FUN_00804f60_caller["FUN_00804f60"]
    FUN_00804f60_caller --> FUN_00801b80
    None_callee[""]
    FUN_00801b80 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00801b80 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00801b80 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004cc170` | `—` | `0x4cc170` |
| `FUN_004cb5e0` | `—` | `0x4cb5e0` |
| `FUN_0074ec00` | `—` | `0x74ec00` |
| `FUN_007f5d20` | `—` | `0x7f5d20` |
| `FUN_007591d0` | `—` | `0x7591d0` |
| `FUN_0080c520` | `—` | `0x80c520` |
| `FUN_00808320` | `—` | `0x808320` |
| `FUN_007f7100` | `—` | `0x7f7100` |
| `FUN_00759790` | `—` | `0x759790` |
| `FUN_00804f60` | `—` | `0x804f60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x801bb5` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x801bdf` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x801bf7` | Yes | No |  |

## Reference Graph

**Incoming:** 47 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8083d0` | FUN_00808320 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7594f6` | FUN_007591d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75a026` | FUN_00759790 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75a065` | FUN_00759790 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ec7f3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ee0c3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7eff83` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f1673` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f3dff` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f3e2b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f3f47` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f3fb1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f3fd6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fb324` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x802325` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x802392` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8023b9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80249a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8024c0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8025c4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8025f1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x804f78` | FUN_00804f60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80a7f3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80c58f` | FUN_0080c520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7494c6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7494db` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x749810` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74d963` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74fea3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74ec3f` | FUN_0074ec00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75031a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x750384` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7503b3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7521da` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x758957` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c472a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c69b8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cba44` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ccd24` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x810bcc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f5dd5` | FUN_007f5d20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f5ea8` | FUN_007f5d20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f5ec0` | FUN_007f5d20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f5ed8` | FUN_007f5d20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f718e` | FUN_007f7100 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cc1b2` | FUN_004cc170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cb61f` | FUN_004cb5e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
