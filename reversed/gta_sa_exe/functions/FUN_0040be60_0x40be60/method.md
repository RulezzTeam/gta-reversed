# Function: `FUN_0040be60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40be60` |
| **Signature** | `undefined FUN_0040be60(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x40be60\n0x40be6a"]
    BB1["Block 1\n0x40be70\n0x40be87"]
    BB2["Block 2\n0x40be8e\n0x40beae"]
    BB3["Block 3\n0x40beb0\n0x40beb7"]
    BB4["Block 4\n0x40becd\n0x40bed0"]
    BB5["Block 5\n0x40bed2\n0x40bed8"]
    BB6["Block 6\n0x40beb9\n0x40bebd"]
    BB7["Block 7\n0x40bebf\n0x40becb"]
    BB8["Block 8\n0x40bedb\n0x40bf0e"]
    BB9["Block 9\n0x40bf10\n0x40bf17"]
    BB10["Block 10\n0x40bf2f\n0x40bf32"]
    BB11["Block 11\n0x40bf34\n0x40bf3a"]
    BB12["Block 12\n0x40bf19\n0x40bf1d"]
    BB13["Block 13\n0x40bf1f\n0x40bf2d"]
    BB14["Block 14\n0x40bf3d\n0x40bf49"]
    BB15["Block 15\n0x40bf4e\n0x40bf57"]
    BB16["Block 16\n0x40bf5d\n0x40bf60"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch"| BB2
    BB1 -->|"branch"| BB15
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB8
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB14
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB12
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB14
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40be60 | 0x40be6a | 0 | 1 |
| 1 | 0x40be70 | 0x40be87 | 2 | 2 |
| 2 | 0x40be8e | 0x40beae | 1 | 2 |
| 3 | 0x40beb0 | 0x40beb7 | 1 | 2 |
| 4 | 0x40becd | 0x40bed0 | 1 | 2 |
| 5 | 0x40bed2 | 0x40bed8 | 1 | 1 |
| 6 | 0x40beb9 | 0x40bebd | 1 | 2 |
| 7 | 0x40bebf | 0x40becb | 1 | 1 |
| 8 | 0x40bedb | 0x40bf0e | 5 | 2 |
| 9 | 0x40bf10 | 0x40bf17 | 1 | 2 |
| 10 | 0x40bf2f | 0x40bf32 | 1 | 2 |
| 11 | 0x40bf34 | 0x40bf3a | 1 | 1 |
| 12 | 0x40bf19 | 0x40bf1d | 1 | 2 |
| 13 | 0x40bf1f | 0x40bf2d | 1 | 1 |
| 14 | 0x40bf3d | 0x40bf49 | 5 | 1 |
| 15 | 0x40bf4e | 0x40bf57 | 2 | 2 |
| 16 | 0x40bf5d | 0x40bf60 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `iVar2` | local | 2 |
| `piVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x407480, 8) |
| call_arg | callee: (ram, 0x4089a0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x407480, 8) |
| call_arg | callee: (ram, 0x4089a0, 8) |
| global_write | addr: (register, 0x1c, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0040be60["FUN_0040be60"]
    FUN_0043e6d0_caller["FUN_0043e6d0"]
    FUN_0043e6d0_caller --> FUN_0040be60
    thunk_FUN_015674c0_callee["thunk_FUN_015674c0"]
    FUN_0040be60 -->|"call"| thunk_FUN_015674c0_callee
    FUN_004089a0_callee["FUN_004089a0"]
    FUN_0040be60 -->|"call"| FUN_004089a0_callee
    thunk_FUN_015674c0_callee["thunk_FUN_015674c0"]
    FUN_0040be60 -->|"call"| thunk_FUN_015674c0_callee
    FUN_004089a0_callee["FUN_004089a0"]
    FUN_0040be60 -->|"call"| FUN_004089a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0043e6d0` | `—` | `0x43e6d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_015674c0` | `—` | `0x407480` | `0x40bec6` | No | Yes | FUN_015674c0 |
| `FUN_004089a0` | `—` | `0x4089a0` | `0x40bed3` | No | No |  |
| `thunk_FUN_015674c0` | `—` | `0x407480` | `0x40bf28` | No | Yes | FUN_015674c0 |
| `FUN_004089a0` | `—` | `0x4089a0` | `0x40bf35` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x43e6e3` | FUN_0043e6d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
