# Function: `FUN_004ccd70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ccd70` |
| **Signature** | `undefined FUN_004ccd70(void)` |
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
    BB0["Block 0\n0x4ccd70\n0x4ccd7b"]
    BB1["Block 1\n0x4ccd93\n0x4ccd96"]
    BB2["Block 2\n0x4ccd98\n0x4ccda4"]
    BB3["Block 3\n0x4ccdaf\n0x4ccdbb"]
    BB4["Block 4\n0x4ccdc6\n0x4ccdd7"]
    BB5["Block 5\n0x4ccdbd\n0x4ccdc4"]
    BB6["Block 6\n0x4ccda6\n0x4ccdad"]
    BB7["Block 7\n0x4ccd7d\n0x4ccd91"]
    BB8["Block 8\n0x4ccdda\n0x4ccdda"]
    BB9["Block 9\n0x4ccddd\n0x4ccdfa"]
    BB10["Block 10\n0x4ccdfc\n0x4cce03"]
    BB11["Block 11\n0x4cce16\n0x4cce50"]
    BB12["Block 12\n0x4cce52\n0x4cce54"]
    BB13["Block 13\n0x4cce56\n0x4cce5b"]
    BB14["Block 14\n0x4cce05\n0x4cce0b"]
    BB15["Block 15\n0x4cce0d\n0x4cce15"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB7
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB9
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB8
    BB5 -->|"fallthrough"| BB9
    BB6 -->|"fallthrough"| BB9
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB14
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ccd70 | 0x4ccd7b | 0 | 2 |
| 1 | 0x4ccd93 | 0x4ccd96 | 1 | 2 |
| 2 | 0x4ccd98 | 0x4ccda4 | 1 | 2 |
| 3 | 0x4ccdaf | 0x4ccdbb | 1 | 2 |
| 4 | 0x4ccdc6 | 0x4ccdd7 | 1 | 1 |
| 5 | 0x4ccdbd | 0x4ccdc4 | 1 | 1 |
| 6 | 0x4ccda6 | 0x4ccdad | 1 | 1 |
| 7 | 0x4ccd7d | 0x4ccd91 | 1 | 1 |
| 8 | 0x4ccdda | 0x4ccdda | 2 | 1 |
| 9 | 0x4ccddd | 0x4ccdfa | 4 | 2 |
| 10 | 0x4ccdfc | 0x4cce03 | 1 | 2 |
| 11 | 0x4cce16 | 0x4cce50 | 2 | 2 |
| 12 | 0x4cce52 | 0x4cce54 | 1 | 2 |
| 13 | 0x4cce56 | 0x4cce5b | 2 | 0 |
| 14 | 0x4cce05 | 0x4cce0b | 1 | 1 |
| 15 | 0x4cce0d | 0x4cce15 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 8 |
| `tStack_10` | local | 8 |
| `unaff_EDI` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4cbd80, 8) |
| call_arg | callee: (ram, 0x4cbd80, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4cbd80, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4cbd80, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100000d2, 4) |
| call_arg | callee: (ram, 0x858304, 8) |
| global_write | addr: (register, 0x18, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004ccd70["FUN_004ccd70"]
    FUN_004cce60_caller["FUN_004cce60"]
    FUN_004cce60_caller --> FUN_004ccd70
    FUN_004cbd80_callee["FUN_004cbd80"]
    FUN_004ccd70 -->|"call"| FUN_004cbd80_callee
    FUN_004cbd80_callee["FUN_004cbd80"]
    FUN_004ccd70 -->|"call"| FUN_004cbd80_callee
    FUN_004cbd80_callee["FUN_004cbd80"]
    FUN_004ccd70 -->|"call"| FUN_004cbd80_callee
    FUN_004cbd80_callee["FUN_004cbd80"]
    FUN_004ccd70 -->|"call"| FUN_004cbd80_callee
    None_callee[""]
    FUN_004ccd70 -->|"call"| None_callee
    None_callee[""]
    FUN_004ccd70 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004ccd70 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004cce60` | `—` | `0x4cce60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004cbd80` | `—` | `0x4cbd80` | `0x4ccd7f` | No | No |  |
| `FUN_004cbd80` | `—` | `0x4cbd80` | `0x4ccd9a` | No | No |  |
| `FUN_004cbd80` | `—` | `0x4cbd80` | `0x4ccdb1` | No | No |  |
| `FUN_004cbd80` | `—` | `0x4cbd80` | `0x4ccdc8` | No | No |  |
| `0x858304` | `—` | `0x858304` | `0x4ccded` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4cce1e` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4cce48` | Yes | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c97c28` | `0xc97c28` | .data | 148 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ccf2c` | FUN_004cce60 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc9befc` | — | FUN_004ccd70 | — | READ | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 2 | 0 |
