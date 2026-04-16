# Function: `FUN_007d7d40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d7d40` |
| **Signature** | `undefined FUN_007d7d40(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 57 | **Edges:** 92

```mermaid
flowchart TD
    BB0["Block 0\n0x7d7d40\n0x7d7d5a"]
    BB1["Block 1\n0x7d7d60\n0x7d7d8d"]
    BB2["Block 2\n0x7d7d93\n0x7d7d97"]
    BB3["Block 3\n0x7d7f04\n0x7d7f0c"]
    BB4["Block 4\n0x7d7f12\n0x7d7f1a"]
    BB5["Block 5\n0x7d8063\n0x7d8063"]
    BB6["Block 6\n0x7d806d\n0x7d8095"]
    BB7["Block 7\n0x7d8097\n0x7d809a"]
    BB8["Block 8\n0x7d809c\n0x7d80a7"]
    BB9["Block 9\n0x7d80ab\n0x7d80ea"]
    BB10["Block 10\n0x7d7f2e\n0x7d7f2e"]
    BB11["Block 11\n0x7d7f3a\n0x7d7f68"]
    BB12["Block 12\n0x7d7f6a\n0x7d7f6d"]
    BB13["Block 13\n0x7d7f73\n0x7d802f"]
    BB14["Block 14\n0x7d8033\n0x7d804e"]
    BB15["Block 15\n0x7d7d9d\n0x7d7da5"]
    BB16["Block 16\n0x7d7dab\n0x7d7db3"]
    BB17["Block 17\n0x7d7e83\n0x7d7e83"]
    BB18["Block 18\n0x7d7e8d\n0x7d7ea9"]
    BB19["Block 19\n0x7d7eab\n0x7d7eaf"]
    BB20["Block 20\n0x7d7eb8\n0x7d7ef1"]
    BB21["Block 21\n0x7d7eb1\n0x7d7eb6"]
    BB22["Block 22\n0x7d7ef3\n0x7d7efd"]
    BB23["Block 23\n0x7d7dc9\n0x7d7dc9"]
    BB24["Block 24\n0x7d7dd3\n0x7d7e03"]
    BB25["Block 25\n0x7d7e05\n0x7d7e09"]
    BB26["Block 26\n0x7d7e16\n0x7d7e5c"]
    BB27["Block 27\n0x7d7e0b\n0x7d7e14"]
    BB28["Block 28\n0x7d7e5e\n0x7d7e6c"]
    BB29["Block 29\n0x7d80f0\n0x7d80f8"]
    BB30["Block 30\n0x7d80fe\n0x7d8102"]
    BB31["Block 31\n0x7d8257\n0x7d825f"]
    BB32["Block 32\n0x7d8265\n0x7d826d"]
    BB33["Block 33\n0x7d83b1\n0x7d83b1"]
    BB34["Block 34\n0x7d83bd\n0x7d83e1"]
    BB35["Block 35\n0x7d83e3\n0x7d83e6"]
    BB36["Block 36\n0x7d83e8\n0x7d83f3"]
    BB37["Block 37\n0x7d83f7\n0x7d843a"]
    BB38["Block 38\n0x7d827f\n0x7d827f"]
    BB39["Block 39\n0x7d8289\n0x7d82b3"]
    BB40["Block 40\n0x7d82b5\n0x7d82b8"]
    BB41["Block 41\n0x7d82be\n0x7d8374"]
    BB42["Block 42\n0x7d8378\n0x7d839e"]
    BB43["Block 43\n0x7d8108\n0x7d8110"]
    BB44["Block 44\n0x7d8116\n0x7d811e"]
    BB45["Block 45\n0x7d81e0\n0x7d81e0"]
    BB46["Block 46\n0x7d81ec\n0x7d8204"]
    BB47["Block 47\n0x7d8206\n0x7d8208"]
    BB48["Block 48\n0x7d820a\n0x7d8210"]
    BB49["Block 49\n0x7d8214\n0x7d8250"]
    BB0 -->|"branch false"| BB1
    BB1 -->|"branch false"| BB29
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB15
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB29
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB5
    BB10 -->|"branch false"| BB29
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB10
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"branch false"| BB23
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB29
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB17
    BB23 -->|"branch false"| BB29
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB27
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB23
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB43
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB33
    BB32 -->|"branch false"| BB38
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB36
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"fallthrough"| BB33
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB41
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"fallthrough"| BB38
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB45
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB48
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"fallthrough"| BB45
    MORE["... 7 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d7d40 | 0x7d7d5a | 0 | 2 |
| 1 | 0x7d7d60 | 0x7d7d8d | 1 | 2 |
| 2 | 0x7d7d93 | 0x7d7d97 | 1 | 2 |
| 3 | 0x7d7f04 | 0x7d7f0c | 1 | 2 |
| 4 | 0x7d7f12 | 0x7d7f1a | 1 | 2 |
| 5 | 0x7d8063 | 0x7d8063 | 3 | 2 |
| 6 | 0x7d806d | 0x7d8095 | 1 | 2 |
| 7 | 0x7d8097 | 0x7d809a | 1 | 2 |
| 8 | 0x7d809c | 0x7d80a7 | 2 | 1 |
| 9 | 0x7d80ab | 0x7d80ea | 2 | 1 |
| 10 | 0x7d7f2e | 0x7d7f2e | 2 | 2 |
| 11 | 0x7d7f3a | 0x7d7f68 | 1 | 2 |
| 12 | 0x7d7f6a | 0x7d7f6d | 1 | 2 |
| 13 | 0x7d7f73 | 0x7d802f | 2 | 1 |
| 14 | 0x7d8033 | 0x7d804e | 2 | 1 |
| 15 | 0x7d7d9d | 0x7d7da5 | 1 | 2 |
| 16 | 0x7d7dab | 0x7d7db3 | 1 | 2 |
| 17 | 0x7d7e83 | 0x7d7e83 | 3 | 2 |
| 18 | 0x7d7e8d | 0x7d7ea9 | 1 | 2 |
| 19 | 0x7d7eab | 0x7d7eaf | 1 | 2 |
| 20 | 0x7d7eb8 | 0x7d7ef1 | 2 | 1 |
| 21 | 0x7d7eb1 | 0x7d7eb6 | 1 | 1 |
| 22 | 0x7d7ef3 | 0x7d7efd | 2 | 1 |
| 23 | 0x7d7dc9 | 0x7d7dc9 | 2 | 2 |
| 24 | 0x7d7dd3 | 0x7d7e03 | 1 | 2 |
| 25 | 0x7d7e05 | 0x7d7e09 | 1 | 2 |
| 26 | 0x7d7e16 | 0x7d7e5c | 2 | 1 |
| 27 | 0x7d7e0b | 0x7d7e14 | 1 | 1 |
| 28 | 0x7d7e5e | 0x7d7e6c | 2 | 1 |
| 29 | 0x7d80f0 | 0x7d80f8 | 5 | 2 |
| 30 | 0x7d80fe | 0x7d8102 | 1 | 2 |
| 31 | 0x7d8257 | 0x7d825f | 1 | 2 |
| 32 | 0x7d8265 | 0x7d826d | 1 | 2 |
| 33 | 0x7d83b1 | 0x7d83b1 | 3 | 2 |
| 34 | 0x7d83bd | 0x7d83e1 | 1 | 2 |
| 35 | 0x7d83e3 | 0x7d83e6 | 1 | 2 |
| 36 | 0x7d83e8 | 0x7d83f3 | 2 | 1 |
| 37 | 0x7d83f7 | 0x7d843a | 2 | 1 |
| 38 | 0x7d827f | 0x7d827f | 2 | 2 |
| 39 | 0x7d8289 | 0x7d82b3 | 1 | 2 |
| 40 | 0x7d82b5 | 0x7d82b8 | 1 | 2 |
| 41 | 0x7d82be | 0x7d8374 | 2 | 1 |
| 42 | 0x7d8378 | 0x7d839e | 2 | 1 |
| 43 | 0x7d8108 | 0x7d8110 | 1 | 2 |
| 44 | 0x7d8116 | 0x7d811e | 1 | 2 |
| 45 | 0x7d81e0 | 0x7d81e0 | 3 | 2 |
| 46 | 0x7d81ec | 0x7d8204 | 1 | 2 |
| 47 | 0x7d8206 | 0x7d8208 | 1 | 2 |
| 48 | 0x7d820a | 0x7d8210 | 2 | 1 |
| 49 | 0x7d8214 | 0x7d8250 | 2 | 1 |
| 50 | 0x7d812e | 0x7d812e | 2 | 2 |
| 51 | 0x7d8138 | 0x7d8168 | 1 | 2 |
| 52 | 0x7d816a | 0x7d816e | 1 | 2 |
| 53 | 0x7d8170 | 0x7d8176 | 2 | 1 |
| 54 | 0x7d817a | 0x7d81cd | 2 | 1 |
| 55 | 0x7d843c | 0x7d8479 | 5 | 0 |
| 56 | 0x7d847a | 0x7d8481 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar10` | local | 7 |
| `cVar8` | local | 1 |
| `iVar1` | local | 1 |
| `iVar2` | local | 2 |
| `iVar5` | local | 24 |
| `param_1` | param | 2 |
| `param_2` | param | 1 |
| `param_3` | param | 9 |
| `pbVar6` | local | 24 |
| `pbVar7` | local | 12 |
| `uStack_24` | local | 27 |
| `uStack_4` | local | 4 |
| `uStack_8` | local | 1 |
| `uVar11` | local | 1 |
| `uVar12` | local | 8 |
| `uVar13` | local | 1 |
| `uVar14` | local | 1 |
| `uVar3` | local | 2 |
| `uVar4` | local | 2 |
| `uVar9` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | byte * |
| parameter | param_2 | int * |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000218, 4) |
| global_write | addr: (unique, 0x10000218, 4) |
| global_write | addr: (unique, 0x100001c5, 4) |
| global_write | addr: (unique, 0x100001c5, 4) |
| global_write | addr: (unique, 0x100001b0, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x1000019f, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000201, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x100001f4, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x100001e3, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x100001d2, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100003f3, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007d7d40["FUN_007d7d40"]
    FUN_007d6ff0_caller["FUN_007d6ff0"]
    FUN_007d6ff0_caller --> FUN_007d7d40
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007d6ff0` | `—` | `0x7d6ff0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7d70c8` | FUN_007d6ff0 | — | UNCONDITIONAL_CALL | Yes | Yes |
