# Function: `FUN_00563220`

| Property | Value |
| -------- | ----- |
| **Address** | `0x563220` |
| **Signature** | `undefined FUN_00563220(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x563220\n0x56322a"]
    BB1["Block 1\n0x56322c\n0x563238"]
    BB2["Block 2\n0x563241\n0x563244"]
    BB3["Block 3\n0x56323a\n0x56323f"]
    BB4["Block 4\n0x563249\n0x56325e"]
    BB5["Block 5\n0x563260\n0x563262"]
    BB6["Block 6\n0x563264\n0x563269"]
    BB7["Block 7\n0x56326b\n0x563270"]
    BB8["Block 8\n0x56327a\n0x56327b"]
    BB9["Block 9\n0x563272\n0x563275"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x563220 | 0x56322a | 0 | 2 |
| 1 | 0x56322c | 0x563238 | 1 | 2 |
| 2 | 0x563241 | 0x563244 | 1 | 1 |
| 3 | 0x56323a | 0x56323f | 1 | 1 |
| 4 | 0x563249 | 0x56325e | 3 | 2 |
| 5 | 0x563260 | 0x563262 | 1 | 2 |
| 6 | 0x563264 | 0x563269 | 1 | 2 |
| 7 | 0x56326b | 0x563270 | 1 | 2 |
| 8 | 0x56327a | 0x56327b | 4 | 0 |
| 9 | 0x563272 | 0x563275 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x59ad70, 8) |
| call_arg | callee: (ram, 0x54ef40, 8) |
| call_arg | callee: (ram, 0x532b00, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x542800, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00563220["FUN_00563220"]
    FUN_005b51e0_caller["FUN_005b51e0"]
    FUN_005b51e0_caller --> FUN_00563220
    FUN_0156d9f0_caller["FUN_0156d9f0"]
    FUN_0156d9f0_caller --> FUN_00563220
    FUN_00717d30_caller["FUN_00717d30"]
    FUN_00717d30_caller --> FUN_00563220
    FUN_005d4fd0_caller["FUN_005d4fd0"]
    FUN_005d4fd0_caller --> FUN_00563220
    FUN_006133f0_caller["FUN_006133f0"]
    FUN_006133f0_caller --> FUN_00563220
    FUN_0043a570_caller["FUN_0043a570"]
    FUN_0043a570_caller --> FUN_00563220
    FUN_006a9680_caller["FUN_006a9680"]
    FUN_006a9680_caller --> FUN_00563220
    FUN_00456f20_caller["FUN_00456f20"]
    FUN_00456f20_caller --> FUN_00563220
    FUN_00614720_caller["FUN_00614720"]
    FUN_00614720_caller --> FUN_00563220
    FUN_00614670_caller["FUN_00614670"]
    FUN_00614670_caller --> FUN_00563220
    FUN_005442f0_caller["FUN_005442f0"]
    FUN_005442f0_caller --> FUN_00563220
    FUN_005d2d70_caller["FUN_005d2d70"]
    FUN_005d2d70_caller --> FUN_00563220
    FUN_0061af60_caller["FUN_0061af60"]
    FUN_0061af60_caller --> FUN_00563220
    FUN_00592aa0_caller["FUN_00592aa0"]
    FUN_00592aa0_caller --> FUN_00563220
    FUN_006f7550_caller["FUN_006f7550"]
    FUN_006f7550_caller --> FUN_00563220
    FUN_006e4160_caller["FUN_006e4160"]
    FUN_006e4160_caller --> FUN_00563220
    FUN_00737c87_caller["FUN_00737c87"]
    FUN_00737c87_caller --> FUN_00563220
    FUN_0059ad70_callee["FUN_0059ad70"]
    FUN_00563220 -->|"call"| FUN_0059ad70_callee
    FUN_0054ef40_callee["FUN_0054ef40"]
    FUN_00563220 -->|"call"| FUN_0054ef40_callee
    FUN_00532b00_callee["FUN_00532b00"]
    FUN_00563220 -->|"call"| FUN_00532b00_callee
    None_callee[""]
    FUN_00563220 --->|"indirect"| None_callee
    FUN_00542800_callee["FUN_00542800"]
    FUN_00563220 -->|"call"| FUN_00542800_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b51e0` | `—` | `0x5b51e0` |
| `FUN_0156d9f0` | `—` | `0x156d9f0` |
| `FUN_00717d30` | `—` | `0x717d30` |
| `FUN_005d4fd0` | `—` | `0x5d4fd0` |
| `FUN_006133f0` | `—` | `0x6133f0` |
| `FUN_0043a570` | `—` | `0x43a570` |
| `FUN_006a9680` | `—` | `0x6a9680` |
| `FUN_00456f20` | `—` | `0x456f20` |
| `FUN_00614720` | `—` | `0x614720` |
| `FUN_00614670` | `—` | `0x614670` |
| `FUN_005442f0` | `—` | `0x5442f0` |
| `FUN_005d2d70` | `—` | `0x5d2d70` |
| `FUN_0061af60` | `—` | `0x61af60` |
| `FUN_00592aa0` | `—` | `0x592aa0` |
| `FUN_006f7550` | `—` | `0x6f7550` |
| `FUN_006e4160` | `—` | `0x6e4160` |
| `FUN_00737c87` | `—` | `0x737c87` |
| `FUN_006e4670` | `—` | `0x6e4670` |
| `FUN_005e4110` | `—` | `0x5e4110` |
| `FUN_0042c740` | `—` | `0x42c740` |
| `FUN_004998a0` | `—` | `0x4998a0` |
| `FUN_005d4a40` | `—` | `0x5d4a40` |
| `FUN_0060d790` | `—` | `0x60d790` |
| `FUN_00430056` | `—` | `0x430056` |
| `FUN_00614580` | `—` | `0x614580` |
| `FUN_01561490` | `—` | `0x1561490` |
| `FUN_00457410` | `—` | `0x457410` |
| `FUN_0043a0b6` | `—` | `0x43a0b6` |
| `FUN_0156ed70` | `—` | `0x156ed70` |
| `FUN_004453d0` | `—` | `0x4453d0` |
| `FUN_0045ecd0` | `—` | `0x45ecd0` |
| `FUN_006f20e0` | `—` | `0x6f20e0` |
| `FUN_006bcfc0` | `—` | `0x6bcfc0` |
| `FUN_00612716` | `—` | `0x612716` |
| `FUN_00556070` | `—` | `0x556070` |
| `FUN_00499697` | `—` | `0x499697` |
| `FUN_0045ab10` | `—` | `0x45ab10` |
| `FUN_006f34d0` | `—` | `0x6f34d0` |
| `FUN_006cd2f0` | `—` | `0x6cd2f0` |
| `FUN_004619c7` | `—` | `0x4619c7` |
| `FUN_005a17b0` | `—` | `0x5a17b0` |
| `FUN_00458de0` | `—` | `0x458de0` |
| `FUN_00444817` | `—` | `0x444817` |
| `FUN_00404b20` | `—` | `0x404b20` |
| `FUN_006a8588` | `—` | `0x6a8588` |
| `FUN_006f7190` | `—` | `0x6f7190` |
| `FUN_005b14d0` | `—` | `0x5b14d0` |
| `FUN_006c6520` | `—` | `0x6c6520` |
| `FUN_005d2d00` | `—` | `0x5d2d00` |
| `FUN_00609540` | `—` | `0x609540` |
| `FUN_005e0130` | `—` | `0x5e0130` |
| `FUN_006a9ca0` | `—` | `0x6a9ca0` |
| `FUN_00431f80` | `—` | `0x431f80` |
| `FUN_005e4390` | `—` | `0x5e4390` |
| `FUN_0045ca76` | `—` | `0x45ca76` |
| `FUN_005a32d0` | `—` | `0x5a32d0` |
| `FUN_0156d8d0` | `—` | `0x156d8d0` |
| `FUN_006eaba0` | `—` | `0x6eaba0` |
| `FUN_0045f59b` | `—` | `0x45f59b` |
| `FUN_00461170` | `—` | `0x461170` |
| `FUN_0042c2b0` | `—` | `0x42c2b0` |
| `FUN_00442060` | `—` | `0x442060` |
| `FUN_005934e0` | `—` | `0x5934e0` |
| `FUN_00546db0` | `—` | `0x546db0` |
| `FUN_00550080` | `—` | `0x550080` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059ad70` | `—` | `0x59ad70` | `0x56323a` | No | No |  |
| `FUN_0054ef40` | `—` | `0x54ef40` | `0x563244` | No | No |  |
| `FUN_00532b00` | `—` | `0x532b00` | `0x56324b` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x563254` | Yes | No |  |
| `FUN_00542800` | `—` | `0x542800` | `0x563275` | No | No |  |

## Reference Graph

**Incoming:** 101 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x404be4` | FUN_00404b20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45ed24` | FUN_0045ecd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45ed7b` | FUN_0045ecd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61470d` | FUN_00614670 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6145c7` | FUN_00614580 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e0157` | FUN_005e0130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d5125` | FUN_005d4fd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d4b1d` | FUN_005d4a40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d2e2e` | FUN_005d2d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156da51` | FUN_0156d9f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e4471` | FUN_005e4390 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5348` | FUN_005b51e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45733a` | FUN_00456f20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x550138` | FUN_00550080 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a8bbe` | FUN_006a8588 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x738639` | FUN_00737c87 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42ca98` | FUN_0042c740 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x612a10` | FUN_00612716 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43a631` | FUN_0043a570 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43a416` | FUN_0043a0b6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x592fae` | FUN_00592aa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5936e6` | FUN_005934e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6138df` | FUN_006133f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45acbe` | FUN_0045ab10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45ccbb` | FUN_0045ca76 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156ef34` | FUN_0156ed70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x461820` | FUN_00461170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4621b6` | FUN_004619c7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46237f` | FUN_004619c7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x462993` | FUN_004619c7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x544499` | FUN_005442f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a1817` | FUN_005a17b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a1833` | FUN_005a17b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d2d10` | FUN_005d2d00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e41b1` | FUN_005e4110 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60d814` | FUN_0060d790 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x615868` | FUN_00614720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eadf9` | FUN_006eaba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61b059` | FUN_0061af60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61b09b` | FUN_0061af60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61b117` | FUN_0061af60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61b174` | FUN_0061af60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61b20e` | FUN_0061af60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61b264` | FUN_0061af60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a9be2` | FUN_006a9680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a9d63` | FUN_006a9ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bd080` | FUN_006bcfc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f2199` | FUN_006f20e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f3c8c` | FUN_006f34d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f7249` | FUN_006f7190 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f784b` | FUN_006f7550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6136b7` | FUN_006133f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x556169` | FUN_00556070 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x499a49` | FUN_004998a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49976d` | FUN_00499697 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4456b4` | FUN_004453d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4320b1` | FUN_00431f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x432239` | FUN_00431f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f2503` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48dc89` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48dd00` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x484ff4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47f5eb` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47d9b7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x469878` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x469d6d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x467726` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x470e06` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47cd5f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48a3bb` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a3775` | FUN_005a32d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48ec41` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x491dfd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x546eb8` | FUN_00546db0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4834d6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x609554` | FUN_00609540 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156d903` | FUN_0156d8d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x431be6` | FUN_00430056 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42c5fc` | FUN_0042c2b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x444e2c` | FUN_00444817 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x15614c6` | FUN_01561490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45f5d5` | FUN_0045f59b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45f708` | FUN_0045f59b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45f846` | FUN_0045f59b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45f979` | FUN_0045f59b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45faac` | FUN_0045f59b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45fbf3` | FUN_0045f59b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x458e70` | FUN_00458de0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4575c0` | FUN_00457410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45881b` | FUN_00457410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c685d` | FUN_006c6520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cd40e` | FUN_006cd2f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cd71d` | FUN_006cd2f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e44e0` | FUN_006e4160 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e4e94` | FUN_006e4670 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x717e7f` | FUN_00717d30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x717f3e` | FUN_00717d30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b16ad` | FUN_005b14d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44231f` | FUN_00442060 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42bbc3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45bf05` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
