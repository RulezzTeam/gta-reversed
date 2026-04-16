# Function: `_atof`

| Property | Value |
| -------- | ----- |
| **Address** | `0x823cee` |
| **Signature** | `double _atof(char * _String)` |
| **Return Type** | `double` |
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
 _atof

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _String | char * | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x823cee\n0x823cf8"]
    BB1["Block 1\n0x823cfb\n0x823d07"]
    BB2["Block 2\n0x823cfa\n0x823cfa"]
    BB3["Block 3\n0x823d09\n0x823d25"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x823cee | 0x823cf8 | 0 | 1 |
| 1 | 0x823cfb | 0x823d07 | 2 | 2 |
| 2 | 0x823cfa | 0x823cfa | 1 | 1 |
| 3 | 0x823d09 | 0x823d25 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_String` | param | 3 |
| `iVar1` | local | 3 |
| `iVar3` | local | 2 |
| `sVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _String | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x822802, 8) |
| call_arg | callee: (ram, 0x826330, 8) |
| call_arg | callee: (ram, 0x82bf62, 8) |
| return | ['(const, 0x0, 4)', '(VARIABLE, 0x0, 8)' |

## Call Graph

```mermaid
flowchart LR
    _atof["_atof"]
    FUN_0076e748_caller["FUN_0076e748"]
    FUN_0076e748_caller --> _atof
    FUN_005b24d0_caller["FUN_005b24d0"]
    FUN_005b24d0_caller --> _atof
    FUN_005bd830_caller["FUN_005bd830"]
    FUN_005bd830_caller --> _atof
    FUN_005bccd0_caller["FUN_005bccd0"]
    FUN_005bccd0_caller --> _atof
    FUN_005dd3b0_caller["FUN_005dd3b0"]
    FUN_005dd3b0_caller --> _atof
    FUN_005b082b_caller["FUN_005b082b"]
    FUN_005b082b_caller --> _atof
    FUN_005be179_caller["FUN_005be179"]
    FUN_005be179_caller --> _atof
    _isspace_callee["_isspace"]
    _atof -->|"call"| _isspace_callee
    _strlen_callee["_strlen"]
    _atof -->|"call"| _strlen_callee
    FUN_0082bf62_callee["FUN_0082bf62"]
    _atof -->|"call"| FUN_0082bf62_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0076e748` | `—` | `0x76e748` |
| `FUN_005b24d0` | `—` | `0x5b24d0` |
| `FUN_005bd830` | `—` | `0x5bd830` |
| `FUN_005bccd0` | `—` | `0x5bccd0` |
| `FUN_005dd3b0` | `—` | `0x5dd3b0` |
| `FUN_005b082b` | `—` | `0x5b082b` |
| `FUN_005be179` | `—` | `0x5be179` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_isspace` | `—` | `0x822802` | `0x823cff` | No | No |  |
| `_strlen` | `—` | `0x826330` | `0x823d0c` | No | No |  |
| `FUN_0082bf62` | `—` | `0x82bf62` | `0x823d18` | No | No |  |

## Reference Graph

**Incoming:** 105 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5bcdd7` | FUN_005bccd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bcdfa` | FUN_005bccd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bce1d` | FUN_005bccd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dd5c4` | FUN_005dd3b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dd5d5` | FUN_005dd3b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dd5e6` | FUN_005dd3b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dd5f7` | FUN_005dd3b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dd608` | FUN_005dd3b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dd619` | FUN_005dd3b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dd62a` | FUN_005dd3b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be1fc` | FUN_005be179 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be20a` | FUN_005be179 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be218` | FUN_005be179 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be226` | FUN_005be179 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be234` | FUN_005be179 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be242` | FUN_005be179 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be25e` | FUN_005be179 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be26c` | FUN_005be179 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be27d` | FUN_005be179 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be29c` | FUN_005be179 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be2ad` | FUN_005be179 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be2c1` | FUN_005be179 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be2e6` | FUN_005be179 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be2f7` | FUN_005be179 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be321` | FUN_005be179 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be332` | FUN_005be179 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be343` | FUN_005be179 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be354` | FUN_005be179 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be365` | FUN_005be179 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be376` | FUN_005be179 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be387` | FUN_005be179 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be398` | FUN_005be179 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be3a9` | FUN_005be179 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be3b7` | FUN_005be179 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bd924` | FUN_005bd830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bd932` | FUN_005bd830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bd940` | FUN_005bd830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bd94e` | FUN_005bd830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bd959` | FUN_005bd830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bd964` | FUN_005bd830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bd96f` | FUN_005bd830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bd97a` | FUN_005bd830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bd985` | FUN_005bd830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bd990` | FUN_005bd830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bd99b` | FUN_005bd830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bd9a6` | FUN_005bd830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bd9b1` | FUN_005bd830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bd9bc` | FUN_005bd830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bd9c7` | FUN_005bd830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bda6c` | FUN_005bd830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bda7a` | FUN_005bd830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bda88` | FUN_005bd830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bda96` | FUN_005bd830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bdaa4` | FUN_005bd830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bdab2` | FUN_005bd830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bdac0` | FUN_005bd830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bdace` | FUN_005bd830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bdadc` | FUN_005bd830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bdaea` | FUN_005bd830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bdaf5` | FUN_005bd830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bdb00` | FUN_005bd830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bdb0b` | FUN_005bd830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bdb16` | FUN_005bd830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bdb21` | FUN_005bd830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bdb2c` | FUN_005bd830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bdb37` | FUN_005bd830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bdb42` | FUN_005bd830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bdb4d` | FUN_005bd830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bdb58` | FUN_005bd830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bdb63` | FUN_005bd830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bdc00` | FUN_005bd830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bdc0e` | FUN_005bd830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bdc1c` | FUN_005bd830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bdc27` | FUN_005bd830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bdc32` | FUN_005bd830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bdc3d` | FUN_005bd830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bdc48` | FUN_005bd830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bdc53` | FUN_005bd830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bdc5e` | FUN_005bd830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bdc69` | FUN_005bd830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bdc74` | FUN_005bd830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bdc7f` | FUN_005bd830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bdc8a` | FUN_005bd830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bdc95` | FUN_005bd830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be07d` | FUN_005bd830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be08c` | FUN_005bd830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be09b` | FUN_005bd830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be0aa` | FUN_005bd830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be0b6` | FUN_005bd830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be0c2` | FUN_005bd830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be0ce` | FUN_005bd830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be0da` | FUN_005bd830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be0e6` | FUN_005bd830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be0f2` | FUN_005bd830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be0fe` | FUN_005bd830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be10a` | FUN_005bd830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be116` | FUN_005bd830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b25b4` | FUN_005b24d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76e8a6` | FUN_0076e748 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b0eb0` | FUN_005b082b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b0ec6` | FUN_005b082b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b0edf` | FUN_005b082b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b0ef8` | FUN_005b082b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b0f14` | FUN_005b082b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b0f2a` | FUN_005b082b | — | UNCONDITIONAL_CALL | Yes | Yes |
