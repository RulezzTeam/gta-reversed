# Struct `mpg123_handle_struct`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/frame.h` |
| **Size** | 47136 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`synth_s`](synth_s.md) |
| `struct_field` | [`anon_struct_8_2_240dd045_for_cpu_opts`](anon_struct_8_2_240dd045_for_cpu_opts.md) |
| `struct_field` | [`al_table`](al_table.md) |
| `struct_field` | [`func_synth`](../types_typedefs/func_synth.md) |
| `struct_field` | [`func_synth_stereo`](../types_typedefs/func_synth_stereo.md) |
| `struct_field` | [`func_synth_mono`](../types_typedefs/func_synth_mono.md) |
| `struct_field` | [`_func_void_mpg123_handle_ptr`](../types_funcdefs/func_void_mpg123_handle_ptr.md) |
| `struct_field` | [`_func_int_mpg123_handle_ptr`](../types_funcdefs/func_int_mpg123_handle_ptr.md) |
| `struct_field` | [`mpg123_vbr`](../types_enums/mpg123_vbr.md) |
| `struct_field` | [`off_t`](../types_typedefs/off_t_2.md) |
| `struct_field` | [`anon_struct_24_3_951eb80d_for_rva`](anon_struct_24_3_951eb80d_for_rva.md) |
| `struct_field` | [`uint`](../types_typedefs/uint.md) |
| `struct_field` | [`outbuffer`](outbuffer.md) |
| `struct_field` | [`audioformat`](audioformat.md) |
| `struct_field` | [`size_t`](../types_typedefs/size_t.md) |
| `struct_field` | [`reader`](reader.md) |
| `struct_field` | [`reader_data`](reader_data.md) |
| `struct_field` | [`mpg123_pars_struct`](mpg123_pars_struct.md) |
| `struct_field` | [`mpg123_id3v2`](mpg123_id3v2.md) |
| `struct_field` | [`icy_meta`](icy_meta.md) |
| `struct_field` | [`anon_struct_8_1_8559e780_for_layer1`](anon_struct_8_1_8559e780_for_layer1.md) |
| `struct_field` | [`anon_struct_8_1_8559e780_for_layer2`](anon_struct_8_1_8559e780_for_layer2.md) |
| `struct_field` | [`anon_struct_16_2_34036f3a_for_layer3`](anon_struct_16_2_34036f3a_for_layer3.md) |
| `struct_field` | [`_func_void_void_ptr`](../types_funcdefs/func_void_void_ptr.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `typedef_base` | [`mpg123_handle`](../types_typedefs/mpg123_handle.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | fresh | int | 4 |  |  |
| 0x4 | new_format | int | 4 |  |  |
| 0x8 | hybrid_block | double[2][2][576] | 18432 |  |  |
| 0x4808 | hybrid_blc | int[2] | 8 |  |  |
| 0x4810 | short_buffs | short *[2][2] | 32 |  |  |
| 0x4830 | real_buffs | double *[2][2] | 32 |  |  |
| 0x4850 | rawbuffs | uchar * | 8 |  |  |
| 0x4858 | rawbuffss | int | 4 |  |  |
| 0x485c | bo | int | 4 |  |  |
| 0x4860 | rawdecwin | uchar * | 8 |  |  |
| 0x4868 | rawdecwins | int | 4 |  |  |
| 0x4870 | decwin | double * | 8 |  |  |
| 0x4878 | have_eq_settings | int | 4 |  |  |
| 0x4880 | equalizer | double[2][32] | 512 |  |  |
| 0x4a80 | ssave | uchar[34] | 34 |  |  |
| 0x4aa4 | halfphase | int | 4 |  |  |
| 0x4aa8 | conv16to8_buf | uchar * | 8 |  |  |
| 0x4ab0 | conv16to8 | uchar * | 8 |  |  |
| 0x4ab8 | longLimit | int[9][23] | 828 |  |  |
| 0x4df4 | shortLimit | int[9][14] | 504 |  |  |
| 0x4ff0 | gainpow2 | double[378] | 3024 |  |  |
| 0x5bc0 | muls | double[27][64] | 13824 |  |  |
| 0x91c0 | INT123_ntom_val | ulong[2] | 16 |  |  |
| 0x91d0 | ntom_step | ulong | 8 |  |  |
| 0x91d8 | synths | synth_s | 512 |  |  |
| 0x93d8 | cpu_opts | anon_struct_8_2_240dd045_for_cpu_opts | 8 |  |  |
| 0x93e0 | verbose | int | 4 |  |  |
| 0x93e8 | alloc | al_table * | 8 |  |  |
| 0x93f0 | synth | func_synth | 8 |  |  |
| 0x93f8 | synth_stereo | func_synth_stereo | 8 |  |  |
| 0x9400 | synth_mono | func_synth_mono | 8 |  |  |
| 0x9408 | INT123_make_decode_tables | _func_void_mpg123_handle_ptr * | 8 |  |  |
| 0x9410 | stereo | int | 4 |  |  |
| 0x9414 | jsbound | int | 4 |  |  |
| 0x9418 | single | int | 4 |  |  |
| 0x941c | II_sblimit | int | 4 |  |  |
| 0x9420 | down_sample_sblimit | int | 4 |  |  |
| 0x9424 | lsf | int | 4 |  |  |
| 0x9428 | mpeg25 | int | 4 |  |  |
| 0x942c | down_sample | int | 4 |  |  |
| 0x9430 | header_change | int | 4 |  |  |
| 0x9434 | lay | int | 4 |  |  |
| 0x9438 | do_layer | _func_int_mpg123_handle_ptr * | 8 |  |  |
| 0x9440 | error_protection | int | 4 |  |  |
| 0x9444 | bitrate_index | int | 4 |  |  |
| 0x9448 | sampling_frequency | int | 4 |  |  |
| 0x944c | padding | int | 4 |  |  |
| 0x9450 | extension | int | 4 |  |  |
| 0x9454 | mode | int | 4 |  |  |
| 0x9458 | mode_ext | int | 4 |  |  |
| 0x945c | copyright | int | 4 |  |  |
| 0x9460 | original | int | 4 |  |  |
| 0x9464 | emphasis | int | 4 |  |  |
| 0x9468 | framesize | int | 4 |  |  |
| 0x946c | freesize | int | 4 |  |  |
| 0x9470 | vbr | mpg123_vbr | 4 |  |  |
| 0x9478 | num | off_t | 8 |  |  |
| 0x9480 | playnum | off_t | 8 |  |  |
| 0x9488 | audio_start | off_t | 8 |  |  |
| 0x9490 | accurate | char | 1 |  |  |
| 0x9491 | silent_resync | char | 1 |  |  |
| 0x9498 | xing_toc | uchar * | 8 |  |  |
| 0x94a0 | freeformat | int | 4 |  |  |
| 0x94a8 | freeformat_framesize | long | 8 |  |  |
| 0x94b0 | bitindex | int | 4 |  |  |
| 0x94b8 | wordpointer | uchar * | 8 |  |  |
| 0x94c0 | ultmp | ulong | 8 |  |  |
| 0x94c8 | uctmp | uchar | 1 |  |  |
| 0x94d0 | maxoutburst | double | 8 |  |  |
| 0x94d8 | lastscale | double | 8 |  |  |
| 0x94e0 | rva | anon_struct_24_3_951eb80d_for_rva | 24 |  |  |
| 0x94f8 | track_frames | off_t | 8 |  |  |
| 0x9500 | track_samples | off_t | 8 |  |  |
| 0x9508 | mean_framesize | double | 8 |  |  |
| 0x9510 | mean_frames | off_t | 8 |  |  |
| 0x9518 | fsizeold | int | 4 |  |  |
| 0x951c | ssize | int | 4 |  |  |
| 0x9520 | bitreservoir | uint | 4 |  |  |
| 0x9524 | bsspace | uchar[2][3968] | 7936 |  |  |
| 0xb428 | bsbuf | uchar * | 8 |  |  |
| 0xb430 | bsbufold | uchar * | 8 |  |  |
| 0xb438 | bsnum | int | 4 |  |  |
| 0xb440 | oldhead | ulong | 8 |  |  |
| 0xb448 | firsthead | ulong | 8 |  |  |
| 0xb450 | abr_rate | int | 4 |  |  |
| 0xb458 | buffer | outbuffer | 32 |  |  |
| 0xb478 | af | audioformat | 24 |  |  |
| 0xb490 | own_buffer | int | 4 |  |  |
| 0xb498 | outblock | size_t | 8 |  |  |
| 0xb4a0 | to_decode | int | 4 |  |  |
| 0xb4a4 | to_ignore | int | 4 |  |  |
| 0xb4a8 | firstframe | off_t | 8 |  |  |
| 0xb4b0 | lastframe | off_t | 8 |  |  |
| 0xb4b8 | ignoreframe | off_t | 8 |  |  |
| 0xb4c0 | crc | uint | 4 |  |  |
| 0xb4c8 | rd | reader * | 8 |  |  |
| 0xb4d0 | rdat | reader_data | 168 |  |  |
| 0xb578 | p | mpg123_pars_struct | 336 |  |  |
| 0xb6c8 | err | int | 4 |  |  |
| 0xb6cc | decoder_change | int | 4 |  |  |
| 0xb6d0 | delayed_change | int | 4 |  |  |
| 0xb6d8 | clip | long | 8 |  |  |
| 0xb6e0 | metaflags | int | 4 |  |  |
| 0xb6e4 | id3buf | uchar[128] | 128 |  |  |
| 0xb768 | id3v2 | mpg123_id3v2 | 104 |  |  |
| 0xb7d0 | icy | icy_meta | 24 |  |  |
| 0xb7e8 | layerscratch | double * | 8 |  |  |
| 0xb7f0 | layer1 | anon_struct_8_1_8559e780_for_layer1 | 8 |  |  |
| 0xb7f8 | layer2 | anon_struct_8_1_8559e780_for_layer2 | 8 |  |  |
| 0xb800 | layer3 | anon_struct_16_2_34036f3a_for_layer3 | 16 |  |  |
| 0xb810 | wrapperdata | void * | 8 |  |  |
| 0xb818 | wrapperclean | _func_void_void_ptr * | 8 |  |  |
