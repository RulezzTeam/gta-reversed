# Function: `FUN_007f8d70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f8d70` |
| **Signature** | `undefined FUN_007f8d70(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x7f8d70\n0x7f8d82"]
    BB1["Block 1\n0x7f8d88\n0x7f8d97"]
    BB2["Block 2\n0x7f8d9d\n0x7f8db2"]
    BB3["Block 3\n0x7f8db4\n0x7f8dbd"]
    BB4["Block 4\n0x7f8dc0\n0x7f8dc5"]
    BB5["Block 5\n0x7f8dc7\n0x7f8dd0"]
    BB6["Block 6\n0x7f8dd3\n0x7f8de6"]
    BB7["Block 7\n0x7f8deb\n0x7f8deb"]
    BB8["Block 8\n0x7f8deb\n0x7f8deb"]
    BB9["Block 9\n0x7f8ded\n0x7f8e2e"]
    BB10["Block 10\n0x7f8e34\n0x7f8e77"]
    BB11["Block 11\n0x7f8e79\n0x7f8ed6"]
    BB12["Block 12\n0x7f8ed9\n0x7f8ef1"]
    BB13["Block 13\n0x7f8ef3\n0x7f8ef3"]
    BB14["Block 14\n0x7f8ef6\n0x7f8f0e"]
    BB15["Block 15\n0x7f8f11\n0x7f8f17"]
    BB0 -->|"branch false"| BB15
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB15
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB8
    BB9 -->|"branch false"| BB15
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f8d70 | 0x7f8d82 | 0 | 2 |
| 1 | 0x7f8d88 | 0x7f8d97 | 1 | 2 |
| 2 | 0x7f8d9d | 0x7f8db2 | 1 | 2 |
| 3 | 0x7f8db4 | 0x7f8dbd | 1 | 1 |
| 4 | 0x7f8dc0 | 0x7f8dc5 | 2 | 2 |
| 5 | 0x7f8dc7 | 0x7f8dd0 | 1 | 1 |
| 6 | 0x7f8dd3 | 0x7f8de6 | 2 | 1 |
| 7 | 0x7f8deb | 0x7f8deb | 2 | 2 |
| 8 | 0x7f8deb | 0x7f8deb | 1 | 1 |
| 9 | 0x7f8ded | 0x7f8e2e | 1 | 2 |
| 10 | 0x7f8e34 | 0x7f8e77 | 1 | 2 |
| 11 | 0x7f8e79 | 0x7f8ed6 | 1 | 1 |
| 12 | 0x7f8ed9 | 0x7f8ef1 | 2 | 2 |
| 13 | 0x7f8ef3 | 0x7f8ef3 | 1 | 1 |
| 14 | 0x7f8ef6 | 0x7f8f0e | 2 | 0 |
| 15 | 0x7f8f11 | 0x7f8f17 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `atStack_68` | local | 6 |
| `auStack_38` | local | 7 |
| `iVar2` | local | 8 |
| `pHStack_1c` | local | 7 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piStack_14` | local | 7 |
| `puVar1` | local | 1 |
| `puVar3` | local | 3 |
| `puVar4` | local | 3 |
| `uVar5` | local | 4 |
| `unaff_EDI` | local | 5 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | typedef HWND HWND__ * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8582f0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7fb020, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7fb020, 8) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7fb230, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x100001b3, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7fb230, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007f8d70["FUN_007f8d70"]
    None_callee[""]
    FUN_007f8d70 -->|"call"| None_callee
    FUN_007fb020_callee["FUN_007fb020"]
    FUN_007f8d70 -->|"call"| FUN_007fb020_callee
    FUN_007fb020_callee["FUN_007fb020"]
    FUN_007f8d70 -->|"call"| FUN_007fb020_callee
    None_callee[""]
    FUN_007f8d70 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007f8d70 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007f8d70 --->|"indirect"| None_callee
    FUN_007fb230_callee["FUN_007fb230"]
    FUN_007f8d70 -->|"call"| FUN_007fb230_callee
    FUN_007fb230_callee["FUN_007fb230"]
    FUN_007f8d70 -->|"call"| FUN_007fb230_callee
    None_callee[""]
    FUN_007f8d70 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8582f0` | `—` | `0x8582f0` | `0x7f8da3` | No | No |  |
| `FUN_007fb020` | `—` | `0x7fb020` | `0x7f8db8` | No | No |  |
| `FUN_007fb020` | `—` | `0x7fb020` | `0x7f8dcb` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f8e28` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f8e47` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f8e59` | Yes | No |  |
| `FUN_007fb230` | `—` | `0x7fb230` | `0x7f8e6d` | No | No |  |
| `FUN_007fb230` | `—` | `0x7fb230` | `0x7f8ee7` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f8f00` | Yes | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c97c28` | `0xc97c28` | .data | 96 |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7f7811` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f9118` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc9c060` | — | FUN_007f8d70 | — | READ | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
