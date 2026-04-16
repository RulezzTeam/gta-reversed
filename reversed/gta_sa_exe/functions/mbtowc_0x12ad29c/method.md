# Function: `_mbtowc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12ad29c` |
| **Signature** | `int _mbtowc(wchar_t * _DstCh, char * _SrcCh, size_t _SrcSizeInBytes)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 _mbtowc

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _DstCh | wchar_t * | stack[4] |
| 1 | _SrcCh | char * | stack[8] |
| 2 | _SrcSizeInBytes | typedef size_t uint | stack[12] |

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x12ad29c\n0x12ad2a8"]
    BB1["Block 1\n0x12ad2aa\n0x12ad2ad"]
    BB2["Block 2\n0x12ad2af\n0x12ad2b3"]
    BB3["Block 3\n0x12ad2c5\n0x12ad2cb"]
    BB4["Block 4\n0x12ad2e0\n0x12ad2ee"]
    BB5["Block 5\n0x12ad33d\n0x12ad35c"]
    BB6["Block 6\n0x12ad2c1\n0x12ad2de"]
    BB7["Block 7\n0x12ad2f0\n0x12ad2f8"]
    BB8["Block 8\n0x12ad2fa\n0x12ad2fd"]
    BB9["Block 9\n0x12ad2ff\n0x12ad322"]
    BB10["Block 10\n0x12ad2c1\n0x12ad2c4"]
    BB11["Block 11\n0x12ad327\n0x12ad327"]
    BB12["Block 12\n0x12ad329\n0x12ad32c"]
    BB13["Block 13\n0x12ad2c1\n0x12ad2c4"]
    BB14["Block 14\n0x12ad2c1\n0x12ad33b"]
    BB15["Block 15\n0x12ad2cd\n0x12ad2d2"]
    BB16["Block 16\n0x12ad2d4\n0x12ad2d8"]
    BB17["Block 17\n0x12ad2c1\n0x12ad2de"]
    BB18["Block 18\n0x12ad2b5\n0x12ad2ba"]
    BB19["Block 19\n0x12ad2bc\n0x12ad2bc"]
    BB20["Block 20\n0x12ad2bf\n0x12ad2c4"]
    BB0 -->|"branch false"| BB20
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB20
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB18
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB15
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB17
    BB5 -->|"branch true"| BB17
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB17
    BB11 -->|"branch false"| BB17
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB17
    BB12 -->|"branch true"| BB17
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12ad29c | 0x12ad2a8 | 0 | 2 |
| 1 | 0x12ad2aa | 0x12ad2ad | 1 | 2 |
| 2 | 0x12ad2af | 0x12ad2b3 | 1 | 2 |
| 3 | 0x12ad2c5 | 0x12ad2cb | 1 | 2 |
| 4 | 0x12ad2e0 | 0x12ad2ee | 1 | 2 |
| 5 | 0x12ad33d | 0x12ad35c | 1 | 2 |
| 6 | 0x12ad2c1 | 0x12ad2de | 1 | 0 |
| 7 | 0x12ad2f0 | 0x12ad2f8 | 1 | 2 |
| 8 | 0x12ad2fa | 0x12ad2fd | 1 | 2 |
| 9 | 0x12ad2ff | 0x12ad322 | 1 | 2 |
| 10 | 0x12ad2c1 | 0x12ad2c4 | 1 | 0 |
| 11 | 0x12ad327 | 0x12ad327 | 3 | 2 |
| 12 | 0x12ad329 | 0x12ad32c | 1 | 2 |
| 13 | 0x12ad2c1 | 0x12ad2c4 | 1 | 0 |
| 14 | 0x12ad2c1 | 0x12ad33b | 3 | 0 |
| 15 | 0x12ad2cd | 0x12ad2d2 | 1 | 2 |
| 16 | 0x12ad2d4 | 0x12ad2d8 | 1 | 1 |
| 17 | 0x12ad2c1 | 0x12ad2de | 2 | 0 |
| 18 | 0x12ad2b5 | 0x12ad2ba | 1 | 2 |
| 19 | 0x12ad2bc | 0x12ad2bc | 1 | 1 |
| 20 | 0x12ad2bf | 0x12ad2c4 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_DstCh` | param | 1 |
| `_SrcCh` | param | 1 |
| `_SrcSizeInBytes` | param | 1 |
| `bVar1` | local | 1 |
| `iVar2` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _DstCh | wchar_t * |
| parameter | _SrcCh | char * |
| parameter | _SrcSizeInBytes | typedef size_t uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (stack, 0x4, 4) |
| call_arg | callee: (ram, 0x15576ae, 4) |
| call_arg | callee: (ram, 0x15576ae, 4) |

## Call Graph

```mermaid
flowchart LR
    _mbtowc["_mbtowc"]
    __input_caller["__input"]
    __input_caller --> _mbtowc
    __woutput_caller["__woutput"]
    __woutput_caller --> _mbtowc
    None_callee[""]
    _mbtowc --->|"indirect"| None_callee
    None_callee[""]
    _mbtowc --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__input` | `—` | `0x12ac1ed` |
| `__woutput` | `—` | `0x12ab790` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x15576ae, 4)` | `—` | `(ram, 0x15576ae, 4)` | `0x12ad315` | Yes | No |  |
| `(ram, 0x15576ae, 4)` | `—` | `(ram, 0x15576ae, 4)` | `0x12ad354` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12aca90` | __input | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12abb1a` | __woutput | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12abf0d` | __woutput | — | UNCONDITIONAL_CALL | Yes | Yes |
